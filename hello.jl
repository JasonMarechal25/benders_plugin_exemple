const libBenders = "./libfakeBenders.so"

function call_say_hello()
    ccall(
        (:bendersRun, libBenders),
        Cvoid,
        ()
    )
end

function hello()
    println("Hello Julia")
end

const hello_ptr = @cfunction(hello, Cvoid, ())

function call_register_callback()
    ccall(
        (:registerCallback, libBenders),
        Cvoid,
        (Ptr{Cvoid},),
        hello_ptr
    )
end

call_register_callback()
call_say_hello()
