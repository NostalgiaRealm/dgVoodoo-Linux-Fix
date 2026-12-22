/*
 * FUN_100bfad0 at 100bfad0
 * undefined FUN_100bfad0(void)
 * Address ranges: 100bfad0-100c040b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bfad0(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  undefined8 extraout_x1;
  undefined4 *puVar15;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  float fVar16;
  undefined1 auStack_50 [16];
  
  uVar14 = FUN_100bd308(param_1);
  if ((uVar14 & 1) == 0) {
    FUN_100ba0f0(param_1,param_2,param_3);
  }
  else {
    piVar2 = (int *)(param_1 + 0x2c);
    uVar10 = param_2 + *piVar2 * param_3;
    if (*(int *)(param_1 + 0xfc) != 0) {
      piVar3 = (int *)(param_1 + 0x100);
      iVar12 = (*(code *)PTR_FUN_10191214)(*piVar3 + uVar10 * 0x1c + 0xc);
      if (iVar12 == 0) {
        iVar12 = *piVar3 + uVar10 * 0x1c;
        iVar4 = *(int *)(iVar12 + 0xc);
        iVar5 = *(int *)(iVar12 + 0x10);
        iVar6 = *(int *)(iVar12 + 0x14);
        iVar7 = *(int *)(iVar12 + 0x18);
        uVar11 = param_2 + *piVar2 * param_3;
        iVar12 = param_1 + (uVar11 >> 5) * 4;
        if (*(int *)(param_1 + 0x1c) == 0) {
          FUN_100b7be0(*(undefined4 *)(param_1 + 0xa8),1,*(undefined4 *)(param_1 + 8));
        }
        iVar8 = *(int *)(param_1 + 0x1c);
        FUN_100b7ff8(*(float *)(param_1 + 0x148) * (float)iVar4,
                     *(float *)(param_1 + 0x14c) * (float)iVar5,
                     *(float *)(param_1 + 0x148) * (float)iVar6,
                     *(float *)(param_1 + 0x14c) * (float)iVar7,*(undefined4 *)(param_1 + 0xa8),
                     iVar8,iVar8,param_2,param_3,param_2,param_3,*(undefined4 *)(param_1 + 0x54),
                     *(undefined4 *)(*(int *)(param_1 + 0x60) + uVar11 * 0x1c));
        pbVar1 = (byte *)((uVar11 >> 3 & 3) + iVar12 + 0x16c);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
        pbVar1 = (byte *)((uVar11 >> 3 & 3) + iVar12 + 0x154);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
        pbVar1 = (byte *)((uVar11 >> 3 & 3) + iVar12 + 0x90);
        *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar11 & 7));
        pbVar1 = (byte *)((uVar11 >> 3 & 3) + iVar12 + 0x160);
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar11 & 7)) ^ 0xff);
        (*(code *)PTR_FUN_10191274)(*piVar3 + uVar11 * 0x1c + 0xc);
      }
    }
    piVar3 = (int *)(param_1 + 0x60);
    iVar12 = (*(code *)PTR_FUN_10191214)(*piVar3 + uVar10 * 0x1c + 0xc);
    if (iVar12 == 0) {
      if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(param_1 + 0x74) != 0)) {
        FUN_1012d748(*(int *)(param_1 + 0x40),extraout_x1,param_1);
        iVar12 = *(int *)(param_1 + 0x120) + uVar10 * 0x1c + 0xc;
        (*(code *)PTR_FUN_1019129c)(iVar12,iVar12,*piVar3 + uVar10 * 0x1c + 0xc);
        if (*(int *)(param_1 + 0x34) - 3U < 3) {
          FUN_100b7ff8(0,0,(float)*(uint *)(param_1 + 0x14),(float)*(uint *)(param_1 + 0x18),0,0,
                       (float)*(uint *)(param_1 + 0xdc),(float)*(uint *)(param_1 + 0xe0),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_2,param_3,0,0);
          uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_00)(uVar13,*extraout_w8_00,*(undefined4 *)(param_1 + 0x114));
        }
        else {
          uVar14 = (ulonglong)*(uint *)(param_1 + 0x58);
          if (*(uint *)(param_1 + 0x58) != 0) {
            iVar12 = 0x48;
            if (*(int *)(param_1 + 0x1c) == 0x15) {
              iVar12 = 0x58;
            }
            puVar15 = (undefined4 *)(iVar12 + *(int *)(param_1 + 4));
            uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar13,*extraout_w8,uVar10,uVar14 & 0xffffffff,uVar10,*puVar15);
          }
          pbVar1 = (byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x55) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar10 & 7));
          iVar12 = *piVar2;
          if (*(int *)(param_1 + 0x1c) == 0) {
            FUN_100b7be0(*(undefined4 *)(param_1 + 0xa8),2,*(undefined4 *)(param_1 + 8));
          }
          if (*(int *)(param_1 + 0xc0) == 0) {
            FUN_100bdad0(param_1,0);
          }
          fVar16 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
          iVar4 = *(int *)(param_1 + 0x1c);
          FUN_100b7ff8(0,0,(float)*(uint *)(param_1 + 0x14) / fVar16,
                       (float)*(uint *)(param_1 + 0x18) / fVar16,0,0,
                       (float)*(uint *)(param_1 + 0xdc) / fVar16,
                       (float)*(uint *)(param_1 + 0xe0) / fVar16,*(undefined4 *)(param_1 + 0xa8),
                       iVar4,iVar4,param_2,param_3,param_2,param_3,*(undefined4 *)(param_1 + 0xf4),
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x100) + (param_2 + iVar12 * param_3) * 0x1c));
        }
        FUN_100b9d70(param_1,*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0xf4),param_2,
                     param_3,*(int *)(param_1 + 0x120) + uVar10 * 0x1c + 0xc);
        (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + 0x40) + 0x4a0);
      }
      (*(code *)PTR_FUN_10191274)(*piVar3 + uVar10 * 0x1c + 0xc);
    }
    else if ((*(byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x58) * 4) >>
              (ulonglong)(uVar10 & 7) & 1) == 0) {
      uVar11 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      uVar9 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      (*(code *)PTR_FUN_10191270)(auStack_50,0,0,uVar9,uVar11);
      iVar12 = *(int *)(param_1 + 0xf4);
      if (iVar12 != 0) {
        FUN_100b9d70(param_1,*(undefined4 *)(param_1 + 0x114),iVar12,param_2,param_3,auStack_50);
      }
      if (*(int *)(param_1 + 0x74) != 0) {
        FUN_100b9d70(param_1,*(int *)(param_1 + 0x74),*(int *)(param_1 + 0xf4),param_2,param_3,
                     *(int *)(param_1 + 0x120) + uVar10 * 0x1c + 0xc);
      }
    }
    pbVar1 = (byte *)((uVar10 >> 3 & 3) + param_1 + (uVar10 >> 5) * 4 + 0x160);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar10 & 7));
  }
  return;
}

