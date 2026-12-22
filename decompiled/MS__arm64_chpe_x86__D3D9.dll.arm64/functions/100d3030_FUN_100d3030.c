/*
 * FUN_100d3030 at 100d3030
 * undefined FUN_100d3030(void)
 * Address ranges: 100d3030-100d36ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d3030(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int extraout_w10;
  int iVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  uint local_cc;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [16];
  
  puVar2 = (uint *)(param_1 + 0x24);
  uVar14 = 0;
  if (*puVar2 != 0) {
    do {
      if (*(uint *)(param_1 + 0x20) != 0) {
        local_cc = 0;
        piVar3 = (int *)(param_1 + 0x2c);
        do {
          uVar8 = *(uint *)(param_1 + 0x14) >> (ulonglong)(local_cc & 0x1f);
          if (uVar8 == 0) {
            uVar8 = 1;
          }
          uVar9 = *(uint *)(param_1 + 0x18) >> (ulonglong)(local_cc & 0x1f);
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          uVar10 = local_cc + *piVar3 * uVar14;
          if (*(int *)(param_1 + 0x34) - 3U < 3) {
            piVar4 = (int *)(param_1 + 0x44);
            FUN_10130d40(*(undefined4 *)(*piVar4 + 0x1620),auStack_5c,
                         *(undefined4 *)(param_3 + 0x20),uVar10);
            FUN_10130d40(*(undefined4 *)(*piVar4 + 0x1618),auStack_58,
                         *(undefined4 *)(param_2 + 0x18),0);
            fVar16 = *(float *)(param_1 + 0x1b8);
            fVar15 = *(float *)(param_1 + 0x1b4);
            iVar13 = *(int *)(param_1 + 0x1c);
            FUN_100c87d8(fVar15 * 0.0,fVar16 * 0.0,fVar15 * (float)(int)uVar8,
                         fVar16 * (float)(int)uVar9,0,0,*(undefined4 *)(param_1 + 0xe0),iVar13,
                         iVar13,local_cc,uVar10,local_cc,uVar14,uVar10,0);
            iVar13 = *(int *)(param_1 + 0x1c);
            if (((*(char *)(iVar13 + 0x10187a28) != '\0') &&
                (iVar12 = FUN_100d2fc8(param_1), *(char *)(iVar12 + extraout_w10) != '\0')) &&
               (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x531) !=
                '\0')) {
              iVar12 = local_cc + (*puVar2 + uVar14) * *piVar3;
              fVar16 = *(float *)(param_1 + 0x1b8);
              fVar15 = *(float *)(param_1 + 0x1b4);
              uVar5 = *(undefined4 *)(param_1 + 0xe0);
              uVar6 = *(undefined4 *)(param_2 + 0x18);
              uVar7 = *(undefined4 *)(*piVar4 + 0x1618);
              FUN_10130d40(*(undefined4 *)(*piVar4 + 0x1620),auStack_54,
                           *(undefined4 *)(param_3 + 0x20),uVar10);
              FUN_10130d40(uVar7,auStack_50,uVar6,1);
              FUN_100c87d8(fVar15 * 0.0,fVar16 * 0.0,fVar15 * (float)(int)uVar8,
                           fVar16 * (float)(int)uVar9,0,0,uVar5,iVar13,iVar13,local_cc,iVar12,
                           local_cc,uVar14,iVar12,0);
            }
          }
          else {
            iVar13 = *(int *)(param_1 + 0x1c);
            if (iVar13 == 0) {
              FUN_100c8350(*(undefined4 *)(param_1 + 0xe0),1,*(undefined4 *)(param_1 + 8));
              iVar13 = *(int *)(param_1 + 0x1c);
            }
            iVar12 = *(int *)(param_3 + 0x10);
            if (iVar12 == 0) {
              iVar12 = *(int *)(param_3 + 0xc);
            }
            uVar5 = *(undefined4 *)(param_1 + 0xe0);
            iVar11 = local_cc + *piVar3 * uVar14;
            fVar16 = *(float *)(param_1 + 0x1b8);
            fVar15 = *(float *)(param_1 + 0x1b4);
            uVar6 = *(undefined4 *)(param_3 + 0x1c);
            uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c);
            FUN_10130d40(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_64,
                         *(undefined4 *)(param_2 + 0x18),0);
            FUN_10130d40(uVar7,auStack_60,uVar6,uVar10);
            FUN_100c87d8(fVar15 * 0.0,fVar16 * 0.0,fVar15 * (float)(int)uVar8,
                         fVar16 * (float)(int)uVar9,0,0,uVar5,iVar13,iVar13,local_cc,iVar11,local_cc
                         ,uVar14,iVar11,iVar12);
          }
          pbVar1 = (byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x70) * 4);
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
          pbVar1 = (byte *)((uVar10 >> 3 & 3) + param_1 + ((uVar10 >> 5) + 0x79) * 4);
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
          local_cc = local_cc + 1;
        } while (local_cc < *(uint *)(param_1 + 0x20));
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *puVar2);
  }
  return;
}

