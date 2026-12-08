/*
 * FUN_1800138a4 at 1800138a4
 * int __fastcall FUN_1800138a4(undefined8 * param_1)
 * Address ranges: 1800138a4-1800138d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800138a4(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)*param_1 == -0x7fffffff) {
    cVar1 = (**(code **)(*DAT_18006da60 + 0x10))
                      (DAT_18006da60,*(undefined8 *)((int *)*param_1 + 10));
    iVar2 = -(uint)(cVar1 != '\0');
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

