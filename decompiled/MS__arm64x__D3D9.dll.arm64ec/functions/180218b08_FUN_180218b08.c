/*
 * FUN_180218b08 at 180218b08
 * undefined FUN_180218b08(void)
 * Address ranges: 180218b08-180218b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180218b08(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  int local_20 [4];
  
  iVar2 = thunk_FUN_18021d7c4(*(undefined8 *)(param_1 + 0x3b0));
  bVar1 = iVar2 == 1;
  if (iVar2 == 1) {
    local_20[0] = 0;
    thunk_FUN_18021d5a8(*(undefined8 *)(param_1 + 0x3b0),local_20);
    bVar1 = local_20[0] == *(int *)(param_1 + 0x3b8);
  }
  if ((*(longlong *)(param_1 + 0x3b0) == 0) || (bVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_180218a98(param_1,1);
  }
  return uVar3;
}

