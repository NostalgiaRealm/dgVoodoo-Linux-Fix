/*
 * FUN_1001ac88 at 1001ac88
 * undefined FUN_1001ac88(void)
 * Address ranges: 1001ac88-1001ad4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ac88(uint *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar2 = *param_1;
  uVar3 = *(ushort *)(param_3 + 0x10);
  FUN_1001bee0(param_1,param_2,0);
  FUN_100024a0(param_2,0x8810200012010,uVar2 | 0x80000000,0xffffffff,(ulonglong)uVar3 << 4,0);
  FUN_100024a0(param_2,0x840100110000,0xffffffff,0xffffffff,0,0);
  puVar1 = param_1 + 0x7a;
  param_1[*puVar1 * 2 + 0x49] = param_2[1] - *param_2;
  param_1[*puVar1 * 2 + 0x4a] = 0;
  *puVar1 = *puVar1 + 1;
  return;
}

