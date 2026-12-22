/*
 * FUN_10019672 at 10019672
 * uint __fastcall FUN_10019672(int param_1)
 * Address ranges: 10019672-100196c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10019672(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  local_1c = *(undefined4 *)(param_1 + 0x14);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10) * 0x1510 + 0x510);
  *(undefined4 **)(param_1 + 8) = puVar3;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  piVar1 = (int *)*puVar3;
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_1c,0,param_1 + 0xc);
  return uVar2 >> 0x1f ^ 1;
}

