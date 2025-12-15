Variable shadowing (name hiding)
- what happens when we define a var inside a nested block that has same as a var in outer block
- nested var "hides" the outer var in areas where they are both in scope
- this is called name hiding/shadowing

Shadowing of global vars
- local vars w/same name as global var will shadow the global var wherever local var is in scope
- we can use scope operator w/no prefix to tell compiler we mean global var instead

Avoid var shadowing
- should be avoided -> errors where wrong var is used/modfied
