/*
 * FUN_1002d307 at 1002d307
 * uint __fastcall FUN_1002d307(int param_1)
 * Address ranges: 1002d307-1002d36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1002d307(int param_1)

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
  
  local_1c = *(undefined4 *)(param_1 + 0x14);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x1510 + 0x510);
  local_18 = 0;
  if (*(int *)(param_1 + 0x1c) == 1) {
    local_18 = 2;
  }
  local_14 = 2;
  local_10 = 0;
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  if (*(int *)(param_1 + 0x1c) == 1) {
    local_10 = 0x10000;
  }
  local_c = 0;
  local_8 = 0;
  piVar1 = (int *)*puVar3;
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_1c,0,param_1 + 0x10);
  return uVar2 >> 0x1f ^ 1;
}

