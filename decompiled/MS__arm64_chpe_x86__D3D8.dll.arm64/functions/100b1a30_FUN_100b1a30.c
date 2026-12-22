/*
 * FUN_100b1a30 at 100b1a30
 * undefined FUN_100b1a30(void)
 * Address ranges: 100b1a30-100b27c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100b1a30(int param_1,uint param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  int extraout_w10;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  undefined4 local_bc;
  undefined4 *local_b0;
  int *local_ac;
  int *local_a8;
  float local_a4;
  float local_a0;
  undefined4 *local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  int local_88;
  float *local_84;
  int *local_80;
  uint local_7c;
  int local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  
  piVar2 = (int *)(param_1 + 0x2c);
  piVar3 = (int *)(param_1 + 0x150);
  uVar8 = param_2 + *piVar2 * param_3;
  local_78 = param_4;
  if ((*piVar3 == 0) ||
     (iVar12 = (*(code *)PTR_FUN_10154214)(*piVar3 + uVar8 * 0x20 + 0x10), iVar12 != 0)) {
    piVar4 = (int *)(param_1 + 0x1c);
    local_bc = 0;
    if ((*piVar4 == 0) &&
       (((*(byte *)((uVar8 >> 3 & 3) + param_1 + ((uVar8 >> 5) + 0x76) * 4) >>
          (ulonglong)(uVar8 & 7) & 1) != 0 && (*piVar3 != 0)))) {
      uVar9 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
      uVar17 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      local_a4 = (float)(int)uVar9;
      if (uVar17 == 0) {
        uVar17 = 1;
      }
      local_a0 = (float)(int)uVar17;
      iVar5 = *(int *)(param_1 + 0xe0);
      cVar6 = *(char *)(*(int *)(iVar5 + 4) + 0x84);
      uVar17 = param_2 + *piVar2 * param_3;
      iVar12 = param_1 + (uVar17 >> 5) * 4;
      bVar7 = *(byte *)((uVar17 >> 3 & 3) + iVar12 + 0x1cc);
      FUN_100a5ad0(iVar5,1,*(undefined4 *)(param_1 + 8));
      uVar9 = (uint)((*(byte *)((uVar17 >> 3 & 3) + iVar12 + 0x1d8) >> (ulonglong)(uVar17 & 7) & 1)
                     == 0 && (bVar7 >> (ulonglong)(uVar17 & 7) & 1) != 0);
      iVar5 = *piVar4 * 4;
      if (*(char *)(param_1 + 0x1bc) == '\0') {
        uVar18 = *(uint *)(&DAT_1014bff0 + iVar5);
      }
      else {
        uVar18 = 1;
      }
      bVar10 = cVar6 == '\0';
      uVar15 = 0xffe00040;
      if (bVar10) {
        uVar15 = 0xffe00000;
      }
      uVar16 = 0x18;
      if (bVar10) {
        uVar16 = 0;
      }
      local_7c = *(uint *)(&DAT_1014be90 + iVar5) & 0xf |
                 (uVar16 | (uVar15 | (uint)(*(char *)(*piVar4 + 0x1014be00) == '\0') << 4 | uVar9)
                           << 6 | uVar18 & 7) << 4;
      iVar5 = *(int *)(param_1 + 0x58);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x54);
      }
      if (uVar9 == 0) {
        local_9c = (undefined4 *)0x0;
      }
      else {
        FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),&local_a8,
                     *(undefined4 *)(param_1 + 400),0);
      }
      local_80 = *(int **)(param_1 + 0x7c);
      local_84 = (float *)FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),&local_ac,
                                       *(undefined4 *)(param_1 + 0x154),0);
      FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),&local_b0,
                   *(undefined4 *)(param_1 + 100),uVar17);
      FUN_100a5f58(*(float *)(param_1 + 0x1b4) * 0.0,*(float *)(param_1 + 0x1b8) * 0.0,
                   *(float *)(param_1 + 0x1b4) * local_a4,*(float *)(param_1 + 0x1b8) * local_a0,0,0
                   ,*(int *)(param_1 + 0xe0),*piVar4,*piVar4,param_2,uVar17,param_2,param_3,uVar17,
                   iVar5);
      pbVar1 = (byte *)((uVar17 >> 3 & 3) + iVar12 + 0x1d8);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      pbVar1 = (byte *)((uVar17 >> 3 & 3) + iVar12 + 0x1c0);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      pbVar1 = (byte *)((uVar17 >> 3 & 3) + iVar12 + 200);
      *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar17 & 7));
      pbVar1 = (byte *)((uVar17 >> 3 & 3) + iVar12 + 0x1cc);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      (*(code *)PTR_FUN_10154274)(*piVar3 + uVar17 * 0x20 + 0x10);
      local_bc = 1;
    }
  }
  else {
    local_bc = 1;
    iVar12 = *piVar3 + uVar8 * 0x20;
    fStack_8c = (float)*(int *)(iVar12 + 0x10);
    local_90 = (float)*(int *)(iVar12 + 0x14);
    fStack_94 = (float)*(int *)(iVar12 + 0x18);
    local_98 = (float)*(int *)(iVar12 + 0x1c);
    if (*(int *)(param_1 + 0x34) - 3U < 3) {
      local_88 = param_1 + 0x7c;
      piVar4 = (int *)(param_1 + 0x44);
      local_ac = (int *)(param_1 + 0x68);
      local_a8 = piVar4;
      FUN_100f9c00(*(undefined4 *)(*piVar4 + 0x1620),auStack_74,*local_ac,uVar8);
      local_b0 = (undefined4 *)(param_1 + 400);
      FUN_100f9c00(*(undefined4 *)(*piVar4 + 0x1618),auStack_70,*local_b0,0);
      FUN_100f9c00(*(undefined4 *)(*piVar4 + 0x1618),auStack_6c,*(undefined4 *)(param_1 + 0x154),0);
      fVar19 = *(float *)(param_1 + 0x1b8);
      local_84 = (float *)(param_1 + 0x1b4);
      piVar4 = (int *)(param_1 + 0x1c);
      local_7c = param_1 + 0x184;
      local_a4 = (float)(param_1 + 0x148);
      local_9c = (undefined4 *)(param_1 + 0xe0);
      local_80 = piVar4;
      FUN_100a5f58(*local_84 * fStack_8c,fVar19 * local_90,*local_84 * fStack_94,fVar19 * local_98,
                   *local_9c,*piVar4,*piVar4,param_2,uVar8,param_2,param_3,uVar8,0);
      if (((*(char *)(*piVar4 + 0x1014bc00) != '\0') &&
          (iVar12 = FUN_100b0498(param_1), piVar4 = local_a8,
          *(char *)(iVar12 + extraout_w10) != '\0')) &&
         (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x531) != '\0')) {
        local_a0 = (float)(param_2 + (*(int *)(param_1 + 0x24) + param_3) * *piVar2);
        FUN_100f9c00(*(undefined4 *)(*local_a8 + 0x1620),auStack_68,*local_ac,uVar8);
        FUN_100f9c00(*(undefined4 *)(*piVar4 + 0x1618),auStack_64,*local_b0,1);
        FUN_100f9c00(*(undefined4 *)(*piVar4 + 0x1618),auStack_60,*(undefined4 *)(param_1 + 0x154),1
                    );
        fVar19 = *(float *)(param_1 + 0x1b8);
        FUN_100a5f58(*local_84 * fStack_8c,fVar19 * local_90,*local_84 * fStack_94,fVar19 * local_98
                     ,*local_9c,*local_80,*local_80,param_2,local_a0,param_2,param_3,local_a0,0);
      }
      iVar12 = param_1 + (uVar8 >> 5) * 4;
      pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar12 + 0x1c0);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
      pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar12 + 0x1e4);
      *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar8 & 7));
    }
    else {
      iVar5 = *(int *)(param_1 + 0xe0);
      piVar4 = (int *)(param_1 + 0x1c);
      cVar6 = *(char *)(*(int *)(iVar5 + 4) + 0x84);
      uVar9 = param_2 + *piVar2 * param_3;
      iVar12 = param_1 + (uVar9 >> 5) * 4;
      bVar10 = (*(byte *)((uVar9 >> 3 & 3) + iVar12 + 0x1cc) >> (ulonglong)(uVar9 & 7) & 1) != 0;
      iVar14 = *piVar4;
      local_ac = piVar4;
      if (iVar14 == 0) {
        FUN_100a5ad0(iVar5,1,*(undefined4 *)(param_1 + 8));
        bVar10 = (*(byte *)((uVar9 >> 3 & 3) + iVar12 + 0x1d8) >> (ulonglong)(uVar9 & 7) & 1) == 0
                 && bVar10;
        iVar14 = *piVar4;
      }
      if (*(char *)(param_1 + 0x1bc) == '\0') {
        uVar17 = *(uint *)(&DAT_1014bff0 + iVar14 * 4);
      }
      else {
        uVar17 = 1;
      }
      uVar18 = 0xffe00040;
      bVar11 = cVar6 == '\0';
      if (bVar11) {
        uVar18 = 0xffe00000;
      }
      uVar15 = 0x18;
      if (bVar11) {
        uVar15 = 0;
      }
      local_a8 = (int *)(*(uint *)(&DAT_1014be90 + iVar14 * 4) & 0xf |
                        (uVar15 | (uVar18 | (uint)(*(char *)(iVar14 + 0x1014be00) == '\0') << 4 |
                                  (uint)bVar10) << 6 | uVar17 & 7) << 4);
      iVar5 = *(int *)(param_1 + 0x58);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x54);
      }
      if (bVar10 == 0) {
        local_b0 = (undefined4 *)0x0;
      }
      else {
        FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),&local_9c,
                     *(undefined4 *)(param_1 + 400),0);
      }
      local_88 = *(int *)(param_1 + 0x7c);
      FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),&local_a0,
                   *(undefined4 *)(param_1 + 0x154),0);
      FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),&local_a4,
                   *(undefined4 *)(param_1 + 100),uVar9);
      FUN_100a5f58(*(float *)(param_1 + 0x1b4) * fStack_8c,*(float *)(param_1 + 0x1b8) * local_90,
                   *(float *)(param_1 + 0x1b4) * fStack_94,*(float *)(param_1 + 0x1b8) * local_98,
                   *(int *)(param_1 + 0xe0),*local_ac,*local_ac,param_2,uVar9,param_2,param_3,uVar9,
                   iVar5);
      pbVar1 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x1d8);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      pbVar1 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x1c0);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      pbVar1 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 200);
      *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar9 & 7));
      pbVar1 = (byte *)((uVar9 >> 3 & 3) + iVar12 + 0x1cc);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      (*(code *)PTR_FUN_10154274)(*piVar3 + uVar9 * 0x20 + 0x10);
    }
    (*(code *)PTR_FUN_10154274)(*piVar3 + uVar8 * 0x20 + 0x10);
  }
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (*(int *)(param_1 + 0x58) != 0) {
      if (local_78 == 2) {
        if (*(int *)(param_1 + 0x184) == 0) {
          return local_bc;
        }
        bVar7 = *(byte *)((uVar8 >> 3 & 3) + param_1 + ((uVar8 >> 5) + 0x79) * 4) >>
                (ulonglong)(uVar8 & 7);
      }
      else {
        if (local_78 != 1) {
          return local_bc;
        }
        if (*(int *)(param_1 + 0xfc) == 0) {
          return local_bc;
        }
        bVar7 = *(byte *)((uVar8 >> 3 & 3) + param_1 + ((uVar8 >> 5) + 0x70) * 4) >>
                (ulonglong)(uVar8 & 7);
      }
      if ((bVar7 & 1) == 0) {
        FUN_100b0ec0(param_1,param_2,param_3,local_78);
      }
    }
  }
  else if (((local_78 == 1) && (*(int *)(param_1 + 0x58) != 0)) &&
          (iVar12 = param_1 + (uVar8 >> 5) * 4 + 0x1c0,
          (*(byte *)((uVar8 >> 3 & 3) + iVar12) >> (ulonglong)(uVar8 & 7) & 1) == 0)) {
    uVar13 = (ulonglong)(param_1 + 0x48);
    if (*(char *)(param_1 + 0x1bc) == '\0') {
      FUN_100c0c30(param_1,auStack_58);
    }
    FUN_100a6100(*(undefined4 *)(param_1 + 0xe0),uVar13 & 0xffffffff);
    pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar12);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar8 & 7));
  }
  return local_bc;
}

