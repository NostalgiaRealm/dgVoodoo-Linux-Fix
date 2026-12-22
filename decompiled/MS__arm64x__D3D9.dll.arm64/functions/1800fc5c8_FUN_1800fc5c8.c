/*
 * FUN_1800fc5c8 at 1800fc5c8
 * undefined FUN_1800fc5c8(void)
 * Address ranges: 1800fc5c8-1800fc64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fc5c8(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  int local_20 [4];
  
  iVar2 = (*__imp_USER32_dll_IsWindow)(*(undefined8 *)(param_1 + 0x3b0));
  bVar1 = iVar2 == 1;
  if (iVar2 == 1) {
    local_20[0] = 0;
    (*__imp_USER32_dll_GetWindowThreadProcessId)(*(undefined8 *)(param_1 + 0x3b0),local_20);
    bVar1 = local_20[0] == *(int *)(param_1 + 0x3b8);
  }
  if ((*(longlong *)(param_1 + 0x3b0) == 0) || (bVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1800fc548(param_1,1);
  }
  return uVar3;
}

