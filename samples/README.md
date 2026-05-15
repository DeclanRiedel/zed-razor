# Razor LSP Samples

`RazorLspProbe` is the buildable Blazor sample used for project-backed Razor LSP testing.

`RazorLspProbe/Components/Pages/Counter.razor` intentionally contains diagnostics so Zed can be checked for inline errors:

- `CS1002` from a missing semicolon.
- `CS0103` from `MissingProbeSymbol`.

`RazorLspProbe/Components/Pages/SyntaxGallery.razor` is the broad syntax and highlighting gallery. It should compile cleanly; use it to compare Razor directives, HTML, attributes, control flow, templates, component syntax, and C# blocks.

`RazorLspProbe/_Imports.razor` owns the sample's `@using RazorLspProbe.Components` import. Comment that root import to test unresolved component diagnostics such as `<ProbeCard>`. The nested `Components/_Imports.razor` intentionally does not repeat that namespace so the test has one switch.

`RazorSyntaxScratch/Everything.cshtml` is parser and highlighting scratch space for MVC/Razor Pages syntax. It is intentionally outside the buildable Blazor project, so it should not be treated as a project-backed LSP correctness test.
