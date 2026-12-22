/*
 * FUN_18001f588 at 18001f588
 * int __fastcall FUN_18001f588(undefined8 * param_1)
 * Address ranges: 18001f588-18001f5b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18001f588(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)*param_1 == -0x7fffffff) {
    cVar1 = (**(code **)(*DAT_18006b888 + 0x10))
                      (DAT_18006b888,*(undefined8 *)((int *)*param_1 + 10));
    iVar2 = -(uint)(cVar1 != '\0');
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

