/*
 * FUN_10073408 at 10073408
 * undefined FUN_10073408(void)
 * Address ranges: 10073408-10073477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073408(undefined8 param_1,int param_2,ushort *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = *param_3;
  if ((uVar2 & 0xf0) == 0xa0) {
    uVar1 = uVar2 & 7;
    uVar3 = 1 << (ulonglong)uVar1;
    if ((uVar2 >> 8 & 1) == 0) {
      *param_4 = uVar3 | *param_4;
      iVar4 = 0xe4;
    }
    else {
      *param_5 = uVar3 | *param_5;
      iVar4 = 0x164;
    }
    *param_3 = *(ushort *)(iVar4 + param_2 + uVar1 * 0x10) | (ushort)((uVar2 & 0x200) != 0) << 9;
  }
  return;
}

