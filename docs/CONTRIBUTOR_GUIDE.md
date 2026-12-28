# First-time contributor guide

This guide walks you through making your first contribution
to OpenKami, from choosing a task to submitting a pull request.

## Before you begin

Read the [contribution guidelines](../CONTRIBUTING.md)
to understand the project's requirements.

You can contribute documentation improvements or review
source code without building the project.

For development and testing requirements, refer to the
[build instructions](BUILD.md).

## Choose a contribution

| Contribution     | Getting started                                 |
| ---------------- | ----------------------------------------------- |
| Documentation    | Improve existing guides or clarify instructions |
| Bug reports      | Describe reproducible problems                  |
| Code readability | Document the behaviour of existing functions    |
| Testing          | Report issues across supported configurations   |

## Explore the repository

The following resources explain how OpenKami works.

- [Project overview](guide/README.md)
- [Repository structure](guide/map.md)
- [Build and run](guide/build-and-run.md)
- [How the game works](guide/architecture.md)
- [Making changes](guide/how-to.md)
- [What the checks prove](guide/checks.md)
- [Your first function](guide/first-function.md)
- [Technical glossary](guide/glossary.md)

## Set up your contribution

### 1. Fork and clone the repository

Fork the OpenKami repository on GitHub, then clone your fork.
Replace `YOUR_USERNAME` with your GitHub username.

```bash
git clone https://github.com/YOUR_USERNAME/openkami.git
cd openkami
```

### 2. Create a working branch

Create a separate branch for your changes.

```bash
git switch -c docs/improve-guide
```

Choose a descriptive branch name that reflects your task.

### 3. Make your changes

- Keep each contribution focused on one logical change.
- Follow the existing formatting conventions.
- Use LF line endings.
- Keep changes unrelated to your task out of the pull request.

## Verify your changes

### Documentation changes

- Preview Markdown files.
- Check that relative links work.
- Verify that instructions agree with the existing documentation.

### Code changes

After completing the development setup described in the
[build instructions](BUILD.md), load the environment and run
the project check from the repository root in PowerShell.

```powershell
. .\env.ps1
python -I tools/check.py
```

The check builds the project and compares the results against
the recorded baseline. A successful run ends with `CHECK PASSED`.

Do not use the `--update` option. Baseline updates are handled
by the maintainer.

GitHub builds your pull request too, but without the game's files. It shows that the code compiles, not that it still
matches the original.

For function-level behavioural comparisons, see
[what the checks prove](guide/checks.md#difftestpy).

## Submit a pull request

Review your changes before committing.

```bash
git status
git diff
```

Stage the intended files, commit and push your branch.
For example, if you edited this guide:

```bash
git add docs/CONTRIBUTOR_GUIDE.md
git diff --cached
git commit -m "docs: improve contributor guide"
git push -u origin docs/improve-guide
```

Open your fork on GitHub and select **Compare & pull request**.

## Pull request checklist

- [ ] Describe the change and its purpose.
- [ ] Reference the relevant issue, if applicable.
- [ ] Include verification results or explain why checks were skipped.
- [ ] Confirm that no game data, extracted assets, saves or keys are included.
- [ ] Confirm that no unrelated files have been committed.
