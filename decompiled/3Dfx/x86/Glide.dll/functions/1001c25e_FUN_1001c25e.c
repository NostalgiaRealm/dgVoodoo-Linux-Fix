/*
 * FUN_1001c25e at 1001c25e
 * int __stdcall FUN_1001c25e(int * param_1)
 * Address ranges: 1001c25e-1001c28a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001c25e(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)*param_1 == -0x7fffffff) {
    cVar1 = (**(code **)(*DAT_1005a758 + 8))(((int *)*param_1)[6]);
    iVar2 = -(uint)(cVar1 != '\0');
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

