/*
 * FUN_100e82d0 at 100e82d0
 * undefined FUN_100e82d0(void)
 * Address ranges: 100e82d0-100e83f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e82d0(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0x8876086c;
  if (param_3 < *(ushort *)(param_1 + -0x48)) {
    puVar1 = (uint *)&DAT_00000dd0;
    if (*(int *)(param_1 + -100) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + -100) + -0x58e4);
    }
    if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar2 = true;
      iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar4 == 0) {
        FUN_10007af0(0);
      }
    }
    uVar3 = 0;
    iVar4 = *(int *)(*(int *)(param_1 + -0x40) + (param_3 + param_2 * 0x10) * 4);
    if ((*(uint *)(*(int *)(iVar4 + 4) + 0xb8) >> 0xb & 1) != 0) {
      uVar3 = FUN_10020ca0(iVar4,0);
    }
    if (bVar2) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

