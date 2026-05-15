using RazorLspProbe.Components;

var builder = WebApplication.CreateBuilder(args);

builder.Services.AddRazorComponents()
    .AddInteractiveServerComponents();

builder.Services.AddSingleton<WeatherForecastService>();

var app = builder.Build();

app.UseStaticFiles();
app.UseAntiforgery();

app.MapRazorComponents<App>()
    .AddInteractiveServerRenderMode();

app.Run();

namespace RazorLspProbe.Components
{
    public sealed record WeatherForecast(DateOnly Date, int TemperatureC, string Summary)
    {
        public int TemperatureF => 32 + (int)(TemperatureC / 0.5556);
    }

    public sealed class WeatherForecastService
    {
        private static readonly string[] Summaries =
        [
            "Mild",
            "Warm",
            "Hot"
        ];

        public IReadOnlyList<WeatherForecast> GetForecasts()
        {
            return Enumerable.Range(1, 3)
                .Select(index => new WeatherForecast(
                    DateOnly.FromDateTime(DateTime.Today.AddDays(index)),
                    18 + index,
                    Summaries[index - 1]))
                .ToArray();
        }
    }
}
