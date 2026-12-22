/*
 * FUN_1002db50 at 1002db50
 * undefined FUN_1002db50(void)
 * Address ranges: 1002db50-1002dd77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002db50(int param_1,uint param_2,int param_3,byte param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  byte bVar8;
  
  FUN_100307b0(*(undefined4 *)(param_1 + 0x315c),0,2);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(*(int *)(param_1 + 0x3160) + 0x30) != 4) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x3160) + 0x30) = 4;
  }
  if ((param_4 & 1) == 0) {
    param_4 = 0;
  }
  else {
    bVar7 = 0;
    iVar6 = 0;
    bVar8 = (byte)((ulonglong)_DAT_100a0de0 >> 0x20);
    if (0 < (int)param_2 / 2) {
      do {
        if (bVar7 != 0) break;
        puVar1 = (undefined4 *)(param_3 + iVar6 * 0x78);
        iVar6 = iVar6 + 1;
        uVar5 = puVar1[0xf];
        uVar3 = *puVar1;
        bVar7 = (-(1e+06 < ABS((float)(CONCAT17((char)((uint)uVar3 >> 0x18),
                                                CONCAT16((char)((uint)uVar3 >> 0x10),
                                                         CONCAT15((char)((uint)uVar3 >> 8),
                                                                  CONCAT14((char)uVar3,puVar1[1]))))
                                      >> 0x20))) & (byte)((ulonglong)uRam100a0de8 >> 0x20) |
                 -(1e+06 < ABS((float)(CONCAT17((char)((uint)uVar5 >> 0x18),
                                                CONCAT16((char)((uint)uVar5 >> 0x10),
                                                         CONCAT15((char)((uint)uVar5 >> 8),
                                                                  CONCAT14((char)uVar5,puVar1[0x10])
                                                                 ))) >> 0x20))) & bVar8 |
                -(1e+06 < ABS((float)puVar1[1])) & (byte)uRam100a0de8 |
                -(1e+06 < ABS((float)puVar1[0x10])) & (byte)_DAT_100a0de0) & 0xf;
      } while (iVar6 < (int)param_2 / 2);
    }
    if ((param_2 & 1) != 0) {
      iVar6 = param_3 + param_2 * 0x3c;
      bVar7 = (-(1e+06 < ABS(*(float *)(iVar6 + -0x3c))) & bVar8 |
              -(1e+06 < ABS(*(float *)(iVar6 + -0x38))) & (byte)_DAT_100a0de0) & 3 | bVar7;
    }
    if (bVar7 != 0) {
      iVar6 = 1;
      if (1 < (int)(param_2 - 1)) {
        do {
          iVar2 = param_3 + iVar6 * 0x3c;
          FUN_1002c5f0(param_1,param_3,iVar2,iVar2 + 0x3c);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(param_2 - 1));
      }
      goto LAB_1002dd30;
    }
  }
  FUN_1002d100(param_1,param_2,param_3,param_4);
LAB_1002dd30:
  FUN_10033490(param_1);
  uVar5 = (*pcVar4)();
  (*extraout_w11_00)(uVar5);
  return;
}

