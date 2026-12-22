/*
 * FUN_18001fa3c at 18001fa3c
 * int __fastcall FUN_18001fa3c(undefined8 * param_1)
 * Address ranges: 18001fa3c-18001fa68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18001fa3c(undefined8 *param_1)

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

