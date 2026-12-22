/*
 * FUN_100e8150 at 100e8150
 * undefined FUN_100e8150(void)
 * Address ranges: 100e8150-100e82bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100e8150(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((param_3 == 0) ||
       (uVar3 = 0x8876086c, (*(uint *)(*(int *)(param_1 + 0x10) + 0x30) >> 10 & 1) == 0)) &&
      (uVar3 = 0x8876086c, *(char *)(param_1 + -0xc) != '\0')) &&
     (param_3 < *(ushort *)(param_1 + -0x48))) {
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
    uVar3 = FUN_10020210(*(undefined4 *)(*(int *)(param_1 + -0x40) + (param_3 + param_2 * 0x10) * 4)
                         ,param_4,param_5,param_6,*(int *)(param_1 + -0x18) == 0,0);
    if (bVar2) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

