/*
 * FUN_1002b450 at 1002b450
 * undefined FUN_1002b450(void)
 * Address ranges: 1002b450-1002bb6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002b450(int param_1,uint param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  int extraout_w10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [32];
  
  piVar2 = (int *)(param_1 + 0x150);
  uVar7 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
  if ((*piVar2 == 0) ||
     (iVar9 = (*(code *)PTR_FUN_100c925c)(*piVar2 + uVar7 * 0x20 + 0x10), iVar9 != 0)) {
    uVar11 = 0;
    if ((*(int *)(param_1 + 0x1c) == 0) &&
       (((*(byte *)((uVar7 >> 3 & 3) + param_1 + ((uVar7 >> 5) + 0x76) * 4) >>
          (ulonglong)(uVar7 & 7) & 1) != 0 && (*piVar2 != 0)))) {
      uVar5 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
      uVar6 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      FUN_1002ae20(0,0,(float)(int)uVar5,(float)(int)uVar6,param_1,param_2,param_3,0);
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 1;
    iVar9 = *piVar2 + uVar7 * 0x20;
    fVar12 = (float)*(int *)(iVar9 + 0x10);
    fVar13 = (float)*(int *)(iVar9 + 0x14);
    fVar14 = (float)*(int *)(iVar9 + 0x18);
    fVar15 = (float)*(int *)(iVar9 + 0x1c);
    if (*(int *)(param_1 + 0x34) - 3U < 3) {
      piVar3 = (int *)(param_1 + 0x44);
      FUN_1007e6f0(*(undefined4 *)(*piVar3 + 0x1620),auStack_78,*(undefined4 *)(param_1 + 0x68),
                   uVar7);
      FUN_1007e6f0(*(undefined4 *)(*piVar3 + 0x1618),auStack_74,*(undefined4 *)(param_1 + 400),0);
      FUN_1007e6f0(*(undefined4 *)(*piVar3 + 0x1618),auStack_70,*(undefined4 *)(param_1 + 0x154),0);
      fVar17 = *(float *)(param_1 + 0x1b8);
      piVar4 = (int *)(param_1 + 0x1c);
      fVar16 = *(float *)(param_1 + 0x1b4);
      FUN_1001fc08(fVar16 * fVar12,fVar17 * fVar13,fVar16 * fVar14,fVar17 * fVar15,
                   *(undefined4 *)(param_1 + 0xe0),*piVar4,*piVar4,param_2,uVar7,param_2,param_3,
                   uVar7,0);
      if (((*(char *)(*piVar4 + 0x100c1860) != '\0') &&
          (iVar9 = FUN_10029eb8(param_1), *(char *)(iVar9 + extraout_w10) != '\0')) &&
         (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x531) != '\0')) {
        iVar9 = param_2 + (*(int *)(param_1 + 0x24) + param_3) * *(int *)(param_1 + 0x2c);
        FUN_1007e6f0(*(undefined4 *)(*piVar3 + 0x1620),auStack_6c,*(undefined4 *)(param_1 + 0x68),
                     uVar7);
        FUN_1007e6f0(*(undefined4 *)(*piVar3 + 0x1618),auStack_68,*(undefined4 *)(param_1 + 400),1);
        FUN_1007e6f0(*(undefined4 *)(*piVar3 + 0x1618),auStack_64,*(undefined4 *)(param_1 + 0x154),1
                    );
        fVar17 = *(float *)(param_1 + 0x1b8);
        fVar16 = *(float *)(param_1 + 0x1b4);
        FUN_1001fc08(fVar16 * fVar12,fVar17 * fVar13,fVar16 * fVar14,fVar17 * fVar15,
                     *(undefined4 *)(param_1 + 0xe0),*piVar4,*piVar4,param_2,iVar9,param_2,param_3,
                     iVar9,0);
      }
      iVar9 = param_1 + (uVar7 >> 5) * 4;
      pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar9 + 0x1c0);
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
      pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar9 + 0x1e4);
      *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar7 & 7));
    }
    else {
      FUN_1002ae20(fVar12,fVar13,fVar14,fVar15,param_1,param_2,param_3,0);
    }
    (*(code *)PTR_FUN_100c92d0)(*piVar2 + uVar7 * 0x20 + 0x10);
  }
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (*(int *)(param_1 + 0x58) != 0) {
      if (param_4 == 2) {
        if (*(int *)(param_1 + 0x184) == 0) {
          return uVar11;
        }
        bVar8 = *(byte *)((uVar7 >> 3 & 3) + param_1 + ((uVar7 >> 5) + 0x79) * 4) >>
                (ulonglong)(uVar7 & 7);
      }
      else {
        if (param_4 != 1) {
          return uVar11;
        }
        if (*(int *)(param_1 + 0xfc) == 0) {
          return uVar11;
        }
        bVar8 = *(byte *)((uVar7 >> 3 & 3) + param_1 + ((uVar7 >> 5) + 0x70) * 4) >>
                (ulonglong)(uVar7 & 7);
      }
      if ((bVar8 & 1) == 0) {
        FUN_1002a8e0(param_1,param_2,param_3,param_4);
      }
    }
  }
  else if (((param_4 == 1) && (*(int *)(param_1 + 0x58) != 0)) &&
          (iVar9 = param_1 + (uVar7 >> 5) * 4 + 0x1c0,
          (*(byte *)((uVar7 >> 3 & 3) + iVar9) >> (ulonglong)(uVar7 & 7) & 1) == 0)) {
    uVar10 = (ulonglong)(param_1 + 0x48);
    if (*(char *)(param_1 + 0x1bc) == '\0') {
      FUN_10038910(param_1,auStack_60);
    }
    FUN_1001fdb0(*(undefined4 *)(param_1 + 0xe0),uVar10 & 0xffffffff);
    pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar9);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar7 & 7));
  }
  return uVar11;
}

