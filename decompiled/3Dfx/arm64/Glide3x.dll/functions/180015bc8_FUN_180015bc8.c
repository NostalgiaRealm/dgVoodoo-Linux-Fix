/*
 * FUN_180015bc8 at 180015bc8
 * int __cdecl FUN_180015bc8(undefined8 * param_1)
 * Address ranges: 180015bc8-180015c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180015bc8(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)*param_1 == -0x7fffffff) {
    cVar1 = (**(code **)(*DAT_18006fa50 + 0x10))
                      (DAT_18006fa50,*(undefined8 *)((int *)*param_1 + 10));
    iVar2 = -(uint)(cVar1 != '\0');
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

