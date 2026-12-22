/*
 * FUN_100e8000 at 100e8000
 * undefined FUN_100e8000(void)
 * Address ranges: 100e8000-100e813b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e8000(int param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = (uint *)&DAT_00000dd0;
  if (*(int *)(param_1 + -100) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -100) + -0x58e4);
  }
  uVar4 = 0x8876086c;
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
      bVar2 = true;
    }
  }
  if (param_2 < 6) {
    if ((*(uint *)(param_1 + -0x24) >> 10 & 1) == 0) {
      uVar5 = (uint)*(ushort *)(param_1 + -0x48);
    }
    else {
      uVar5 = 1;
    }
    if (param_3 < uVar5 && param_4 != 0) {
      uVar4 = FUN_10103260(*(int *)(param_1 + (param_3 + param_2 * 0x10) * 4 + 0x10) + 0x5c,
                           &DAT_101834f0,param_4);
    }
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar4;
}

