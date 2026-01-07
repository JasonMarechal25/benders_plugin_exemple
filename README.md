This project aims to demonstrate how to extend functionnalities in Benders by giving users the ability to inject code.

# Plugin System
TODO

# Callbacks

fakeBenders demonstrates how to use callbacks to extend Benders functionalities.

Users loading fakeBenders library can register their own callbacks to be executed at specific points during the Benders algorithm execution.
In our exemple only a simple callback is implemented to show how it works. This callback is called when calling bendersRun function.

A client code exemple is provided in hello.jl