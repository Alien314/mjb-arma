
#define PREFIX JSRS

#define QUOTE(var) #var

#define DOUBLE(var1,var2) var1##_##var2
#define TRIPLE(var1,var2,var3) DOUBLE(var1,DOUBLE(var2,var3))

#define FUNC(var) TRIPLE(PREFIX,fnc,var)

#define GVAR(var) DOUBLE(PREFIX,var)
#define QGVAR(var) QUOTE(GVAR(var))
