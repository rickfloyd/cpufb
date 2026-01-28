# Contributing to cpufb

Thank you for your interest in contributing to cpufb! This document provides guidelines for contributing to the project.

## Getting Started

1. Fork the repository on GitHub
2. Clone your fork locally
3. Create a new branch for your feature or bugfix
4. Make your changes
5. Test your changes
6. Submit a pull request

## Development Setup

```bash
# Clone your fork
git clone https://github.com/YOUR_USERNAME/cpufb.git
cd cpufb

# Create a feature branch
git checkout -b feature/your-feature-name

# Build the project
make

# Run tests (when available)
make tests
```

## Coding Standards

### Code Style

- Use K&R indentation style with 4 spaces (no tabs)
- Maximum line length: 100 characters
- Use meaningful variable and function names
- Add comments for complex logic
- Follow the existing code structure

### C Language Standards

- Use C99 standard
- Avoid compiler-specific extensions
- Keep code portable across platforms
- Use standard library functions where possible

### Example Code Style

```c
/**
 * Brief description of function
 * 
 * @param param1 Description of parameter
 * @return Description of return value
 */
int example_function(int param1) {
    if (param1 < 0) {
        return -1;
    }
    
    // Process the parameter
    int result = param1 * 2;
    
    return result;
}
```

## Commit Messages

Write clear, descriptive commit messages:

- Use present tense ("Add feature" not "Added feature")
- Use imperative mood ("Fix bug" not "Fixes bug")
- Limit first line to 72 characters
- Reference issues and pull requests when applicable

Example:
```
Add circle drawing function

Implement Bresenham's circle algorithm for efficient
circle rendering without floating-point operations.

Fixes #42
```

## Pull Request Process

1. **Update Documentation**: Ensure README.md and other docs are updated
2. **Add Tests**: Include tests for new features
3. **Check Code Quality**: Ensure code compiles without warnings
4. **Describe Changes**: Provide clear description in PR
5. **Link Issues**: Reference related issues in PR description
6. **Be Responsive**: Respond to review comments promptly

### Pull Request Template

```markdown
## Description
Brief description of changes

## Type of Change
- [ ] Bug fix
- [ ] New feature
- [ ] Breaking change
- [ ] Documentation update

## Testing
Describe how you tested your changes

## Checklist
- [ ] Code follows project style guidelines
- [ ] Self-review completed
- [ ] Documentation updated
- [ ] Tests added/updated
- [ ] All tests pass
```

## Reporting Bugs

Use GitHub Issues to report bugs. Include:

- **Clear Title**: Descriptive summary of the issue
- **Description**: Detailed explanation of the problem
- **Steps to Reproduce**: Exact steps to recreate the bug
- **Expected Behavior**: What should happen
- **Actual Behavior**: What actually happens
- **Environment**: OS, compiler version, etc.
- **Code Sample**: Minimal example demonstrating the issue

## Suggesting Features

Feature suggestions are welcome! Please:

- Check if the feature already exists or is planned
- Explain the use case and benefits
- Provide examples of how it would be used
- Consider implementation complexity
- Be open to discussion and feedback

## Testing

When adding new features:

- Write unit tests for new functionality
- Ensure existing tests still pass
- Test on multiple platforms if possible
- Include edge cases in tests

## Documentation

Keep documentation up to date:

- Update API documentation in header files
- Update README.md for user-facing changes
- Add examples for new features
- Update CHANGELOG.md (when available)

## Code Review

All contributions require code review:

- Be respectful and constructive
- Focus on code quality and functionality
- Ask questions if something is unclear
- Suggest improvements
- Accept feedback gracefully

## Community Guidelines

- Be respectful and inclusive
- Help others learn and grow
- Focus on constructive feedback
- Follow the project's code of conduct
- Keep discussions on topic

## Questions?

If you have questions:

- Check existing documentation
- Search closed issues
- Open a new issue for discussion
- Tag maintainers if urgent

## License

By contributing to cpufb, you agree that your contributions will be licensed under the Mozilla Public License Version 2.0 (MPL-2.0).

---

Thank you for contributing to cpufb!
