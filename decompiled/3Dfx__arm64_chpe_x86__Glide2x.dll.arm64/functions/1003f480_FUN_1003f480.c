/*
 * FUN_1003f480 at 1003f480
 * undefined FUN_1003f480(void)
 * Address ranges: 1003f480-1003fb4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003f480(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined8 *puVar8;
  int iVar9;
  char cVar10;
  int *piVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  int extraout_w8;
  int extraout_w9;
  int extraout_w11;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int local_220;
  int local_21c;
  int *local_218;
  uint local_214;
  uint local_210;
  int local_20c;
  int local_208;
  int iStack_204;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined8 local_1f0;
  float local_1e8;
  float fStack_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  int local_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined1 auStack_190 [44];
  undefined1 local_164;
  undefined1 local_13c;
  
  iVar9 = *param_1;
  local_20c = param_1[1];
  local_210 = (uint)*(byte *)(param_1 + 2);
  local_214 = (uint)*(ushort *)(param_1 + 3);
  uVar18 = FUN_10043d20(iVar9 + 0x3950,0,0);
  iVar2 = iVar9 + 0x3440;
  uVar18 = FUN_1002fc30(uVar18,*(undefined4 *)(*(int *)(iVar9 + 0x3578) + 0x2964));
  iVar13 = FUN_1002fc30(uVar18,*(undefined4 *)(extraout_w9 + 0x2968));
  iVar17 = 0;
  iVar16 = 0;
  local_220 = iVar9 + 0x3000;
  local_21c = extraout_w8;
  local_218 = (int *)(iVar9 + 0x3578);
  do {
    if (iVar17 == local_21c || iVar17 == iVar13) {
      pbVar3 = (byte *)(iVar16 + iVar9 + 0x3602);
      if ((*pbVar3 & 1) != 0) {
        iVar4 = iVar16 + iVar9 + 0x3580;
        if ((*(int *)(iVar16 + iVar9 + 0x35e4) == 0) && (*(int *)(iVar16 + iVar9 + 0x35e8) == 0)) {
          FUN_10034b58(iVar2,iVar4,1,0);
          *pbVar3 = *pbVar3 & 0xfe;
        }
        else {
          puVar5 = (undefined4 *)(iVar16 + iVar9 + 0x35a4);
          FUN_1002f9d0(iVar2,iVar17,1,0,0,*(undefined4 *)(iVar16 + iVar9 + 0x35a0),*puVar5,0);
          FUN_10034b58(iVar2,iVar4,1,0);
          FUN_1002f770(iVar2,iVar17,*(undefined4 *)(iVar16 + iVar9 + 0x35dc),
                       *(undefined4 *)(iVar16 + iVar9 + 0x35e0),
                       *(undefined1 *)(iVar16 + iVar9 + 0x35fd),
                       *(undefined1 *)(iVar16 + iVar9 + 0x3601),0,0,
                       *(undefined1 *)(iVar16 + iVar9 + 0x35ff));
          FUN_100393f0(iVar4,*puVar5);
        }
      }
      *pbVar3 = *pbVar3 | 2;
    }
    piVar11 = local_218;
    iVar4 = local_220;
    iVar17 = iVar17 + 1;
    iVar16 = iVar16 + 0x120;
  } while (iVar17 < 3);
  uVar14 = FUN_10022710(iVar9);
  local_218 = (int *)(uVar14 & 0xff);
  if ((*(int *)(iVar9 + 0x2a40) == 0) || (bVar12 = true, *(int *)(iVar9 + 0x2a44) != 1)) {
    bVar12 = false;
  }
  FUN_10083580(auStack_190,&DAT_1009fc10,0x148);
  local_164 = *(undefined1 *)(iVar9 + 0x2a9c);
  if ((bVar12) || (local_13c = 0, (*(uint *)(iVar9 + 0x2bec) & 0xff0000) == 0)) {
    local_13c = 0xf;
  }
  piVar6 = (int *)(iVar9 + 0x3188);
  uVar15 = FUN_100252d0(*piVar6 + 0x1640,auStack_190);
  *(undefined4 *)(iVar9 + 0x31d8) = uVar15;
  uStack_1c8 = uRam1009fba8;
  uStack_1b8 = uRam1009fbb8;
  uStack_1c0 = _DAT_1009fbb0;
  uStack_1a8 = uRam1009fbc8;
  local_1b0 = _DAT_1009fbc0;
  local_1a0 = DAT_1009fbd0;
  _local_1d0 = CONCAT44(*(undefined4 *)(iVar9 + 0x2a44),*(int *)(iVar9 + 0x2a40));
  uVar15 = FUN_10025608(*piVar6 + 0x1630,&local_1d0);
  *(undefined4 *)(iVar9 + 0x31e4) = uVar15;
  uVar15 = FUN_10024ff0(*piVar6 + 0x1660,&DAT_1009fb70);
  *(undefined4 *)(iVar9 + 0x31e0) = uVar15;
  bVar12 = *(int *)(iVar9 + 0x2adc) != 0;
  cVar10 = *(char *)(iVar4 + 0x235);
  *(bool *)(iVar4 + 0x235) = bVar12;
  *(byte *)(iVar4 + 0x151) = (bool)cVar10 != bVar12 | *(byte *)(iVar4 + 0x151);
  *(undefined1 *)(iVar4 + 0x236) = 1;
  uVar18 = FUN_10022840(iVar9);
  uVar18 = FUN_1002fc30(uVar18,*(undefined4 *)(iVar9 + 0x2964));
  iVar16 = FUN_1002fc30(uVar18,*(undefined4 *)(iVar9 + 0x2968));
  iVar17 = iVar9 + extraout_w11 * 0x120;
  iStack_204 = iVar17 + 0x3580;
  if (extraout_w11 == -1) {
    iStack_204 = 0;
  }
  local_208 = iVar9 + iVar16 * 0x120 + 0x3580;
  if (iVar16 == -1) {
    local_208 = 0;
  }
  if (iStack_204 == 0) {
    uVar14 = 0;
    uVar20 = 0;
    uVar21 = 0;
    uVar19 = 0;
  }
  else {
    puVar7 = (uint *)(iVar17 + 0x35a8);
    bVar12 = extraout_w11 == -1;
    if (bVar12) {
      puVar7 = (uint *)&DAT_00000028;
    }
    uVar14 = *puVar7;
    puVar7 = (uint *)(iVar17 + 0x35ac);
    if (bVar12) {
      puVar7 = (uint *)&DAT_0000002c;
    }
    uVar19 = *puVar7;
    puVar7 = (uint *)(iVar17 + 0x35a0);
    if (bVar12) {
      puVar7 = (uint *)&DAT_00000020;
    }
    uVar20 = *puVar7;
    puVar7 = (uint *)(iVar17 + 0x35a4);
    if (bVar12) {
      puVar7 = (uint *)&DAT_00000024;
    }
    uVar21 = *puVar7;
  }
  fStack_1e4 = (float)uVar19;
  local_1e8 = (float)uVar14;
  local_1f0 = 0;
  local_1e0 = 0;
  local_1dc = 0x3f800000;
  FUN_10067ad0(*(undefined4 *)(*piVar6 + 0x1344),1,&local_1f0);
  local_21c = FUN_1002fdf0(iVar9,local_20c,local_210,local_214);
  piVar1 = local_218;
  FUN_10022c20(iVar9,local_218,0);
  FUN_10023598(iVar9,piVar1);
  *(byte *)(iVar4 + 0x970) = *(byte *)(iVar4 + 0x970) | 1;
  uVar15 = FUN_1005c4d0(*(int *)(*piVar11 + 0x3188) + 0x1670,0x100a7408,1);
  FUN_100227d0(*piVar11,5,uVar15,*(undefined4 *)(iVar9 + 0x3940),*(undefined4 *)(iVar9 + 0x3930));
  FUN_10023700(*piVar11,piVar1);
  local_220 = 0;
  iVar17 = FUN_10033598(iVar2,extraout_x1,&local_220);
  if (local_220 != 0) {
    puVar8 = (undefined8 *)(local_220 + iVar17 * 0x10);
    *puVar8 = 0;
    *(int *)(puVar8 + 1) = local_21c;
    *(undefined4 *)((int)puVar8 + 0xc) = 0;
    *(float *)(puVar8 + 2) = (float)uVar20;
    *(undefined4 *)((int)puVar8 + 0x14) = 0;
    *(int *)(puVar8 + 3) = local_21c;
    *(undefined8 *)((int)puVar8 + 0x1c) = 0;
    *(float *)((int)puVar8 + 0x24) = (float)uVar21;
    *(int *)(puVar8 + 5) = local_21c;
    *(undefined4 *)((int)puVar8 + 0x2c) = 0;
    *(float *)(puVar8 + 6) = (float)uVar20;
    *(float *)((int)puVar8 + 0x34) = (float)uVar21;
    *(int *)(puVar8 + 7) = local_21c;
    *(undefined4 *)((int)puVar8 + 0x3c) = 0;
    piVar1 = (int *)(*(int *)(iVar9 + 0x3948) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    iVar16 = *(int *)(iVar9 + 0x3948);
    local_200 = *(undefined8 *)(iVar16 + 0x68);
    local_1f8 = *(undefined4 *)(iVar16 + 0x28);
    uStack_1f4 = 0x10;
    FUN_10067350(*(undefined4 *)(*(int *)(*piVar11 + 0x3188) + 0x1344),0,1,&local_200);
    FUN_10067fe0(*(undefined4 *)(*(int *)(*piVar11 + 0x3188) + 0x1344),4,1,iVar17,0);
  }
  FUN_1002fee8(iVar9,iStack_204,local_208,0xf,0xf);
  FUN_10066240(*(int *)(*piVar6 + 0x1344) + 4,0);
  FUN_10037630(iVar2);
  *(undefined4 *)(iVar9 + 0x2bc0) = 0x1010101;
  return;
}

