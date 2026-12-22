/*
 * FUN_1002fce0 at 1002fce0
 * undefined FUN_1002fce0(void)
 * Address ranges: 1002fce0-100303af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002fce0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined8 *puVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 extraout_x1;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int local_220;
  int local_21c;
  int *local_218;
  int local_214;
  uint local_210;
  uint local_20c;
  int local_208;
  int local_204;
  int iStack_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined8 local_1e8;
  float local_1e0;
  float fStack_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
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
  local_214 = iVar9 + 0x4000;
  local_208 = param_1[1];
  local_20c = (uint)*(byte *)(param_1 + 2);
  local_210 = (uint)*(ushort *)(param_1 + 3);
  FUN_10034608(iVar9 + 0x3f50,0,0);
  iVar2 = iVar9 + 0x35c0;
  piVar3 = (int *)(iVar9 + 0x36f8);
  iVar12 = FUN_1001fa90(iVar2,*(undefined4 *)(*piVar3 + 0x29e0));
  iVar13 = FUN_1001fa90(iVar2,*(undefined4 *)(*piVar3 + 0x29e4));
  iVar20 = 0;
  iVar16 = 0;
  local_220 = iVar9 + 0x3000;
  local_21c = iVar12;
  local_218 = piVar3;
  do {
    if (iVar20 == local_21c || iVar20 == iVar13) {
      pbVar4 = (byte *)(iVar16 + iVar9 + 0x3782);
      if ((*pbVar4 & 1) != 0) {
        iVar12 = iVar16 + iVar9 + 0x3700;
        uVar17 = FUN_10028748(iVar12);
        if ((uVar17 & 1) == 0) {
          FUN_10023e10(iVar2,iVar12,1,0);
          *pbVar4 = *pbVar4 & 0xfe;
        }
        else {
          puVar5 = (undefined4 *)(iVar16 + iVar9 + 0x3724);
          FUN_1001f830(iVar2,iVar20,1,0,0,*(undefined4 *)(iVar16 + iVar9 + 0x3720),*puVar5,0);
          FUN_10023e10(iVar2,iVar12,1,0);
          FUN_1001f5d0(iVar2,iVar20,*(undefined4 *)(iVar16 + iVar9 + 0x375c),
                       *(undefined4 *)(iVar16 + iVar9 + 0x3760),
                       *(undefined1 *)(iVar16 + iVar9 + 0x377d),
                       *(undefined1 *)(iVar16 + iVar9 + 0x3781),0,0,
                       *(undefined1 *)(iVar16 + iVar9 + 0x377f));
          FUN_100286b0(iVar12,*puVar5);
        }
      }
      *pbVar4 = *pbVar4 | 2;
    }
    piVar3 = local_218;
    iVar12 = local_220;
    iVar20 = iVar20 + 1;
    iVar16 = iVar16 + 0x120;
  } while (iVar20 < 7);
  uVar14 = FUN_10011c10(iVar9);
  local_218 = (int *)(uVar14 & 0xff);
  FUN_100205c8(iVar9,0xffffffff);
  if ((*(int *)(iVar9 + 0x2ae0) == 0) || (bVar11 = true, *(int *)(iVar9 + 0x2ae4) != 1)) {
    bVar11 = false;
  }
  FUN_10088200(auStack_190,&DAT_100a3970,0x148);
  local_164 = *(undefined1 *)(iVar9 + 0x2b3c);
  if ((bVar11) || (local_13c = 0, (*(uint *)(iVar9 + 0x2c8c) & 0xff0000) == 0)) {
    local_13c = 0xf;
  }
  piVar6 = (int *)(iVar9 + 0x3308);
  uVar15 = FUN_100147d0(*piVar6 + 0x1640,auStack_190);
  *(undefined4 *)(iVar9 + 0x3358) = uVar15;
  uStack_1c8 = uRam100a3908;
  uStack_1b8 = uRam100a3918;
  uStack_1c0 = _DAT_100a3910;
  uStack_1a8 = uRam100a3928;
  local_1b0 = _DAT_100a3920;
  local_1a0 = DAT_100a3930;
  _local_1d0 = CONCAT44(*(undefined4 *)(iVar9 + 0x2ae4),*(int *)(iVar9 + 0x2ae0));
  uVar15 = FUN_10014b08(*piVar6 + 0x1630,&local_1d0);
  *(undefined4 *)(iVar9 + 0x3364) = uVar15;
  uVar15 = FUN_100144f0(*piVar6 + 0x1660,&DAT_100a38d0);
  *(undefined4 *)(iVar9 + 0x3360) = uVar15;
  iVar20 = *(int *)(&DAT_00002b7c + iVar9);
  cVar10 = *(char *)(iVar12 + 0x3b5);
  *(bool *)(iVar12 + 0x3b5) = iVar20 != 0;
  *(byte *)(iVar12 + 0x2d1) = (bool)cVar10 != (iVar20 != 0) | *(byte *)(iVar12 + 0x2d1);
  *(undefined1 *)(iVar12 + 0x3b6) = 1;
  FUN_10011d40(iVar9);
  iVar16 = FUN_1001fa90(iVar2,*(undefined4 *)(iVar9 + 0x29e0));
  iVar12 = FUN_1001fa90(iVar2,*(undefined4 *)(iVar9 + 0x29e4));
  iVar20 = iVar9 + iVar16 * 0x120;
  iStack_200 = iVar20 + 0x3700;
  if (iVar16 == -1) {
    iStack_200 = 0;
  }
  local_204 = iVar9 + iVar12 * 0x120 + 0x3700;
  if (iVar12 == -1) {
    local_204 = 0;
  }
  if (iStack_200 == 0) {
    uVar14 = 0;
    uVar21 = 0;
    uVar19 = 0;
    uVar18 = 0;
  }
  else {
    puVar7 = (uint *)(iVar20 + 0x3728);
    bVar11 = iVar16 == -1;
    if (bVar11) {
      puVar7 = (uint *)&DAT_00000028;
    }
    uVar14 = *puVar7;
    puVar7 = (uint *)(iVar20 + 0x372c);
    if (bVar11) {
      puVar7 = (uint *)&DAT_0000002c;
    }
    uVar18 = *puVar7;
    puVar7 = (uint *)(iVar20 + 0x3720);
    if (bVar11) {
      puVar7 = (uint *)&DAT_00000020;
    }
    uVar21 = *puVar7;
    puVar7 = (uint *)(iVar20 + 0x3724);
    if (bVar11) {
      puVar7 = (uint *)&DAT_00000024;
    }
    uVar19 = *puVar7;
  }
  fStack_1dc = (float)uVar18;
  local_1e0 = (float)uVar14;
  local_1e8 = 0;
  local_1d8 = 0;
  local_1d4 = 0x3f800000;
  FUN_1006c970(*(undefined4 *)(*piVar6 + 0x1344),1,&local_1e8);
  local_21c = FUN_10020188(iVar9,local_208,local_20c,local_210);
  piVar1 = local_218;
  FUN_10012120(iVar9,local_218,0);
  FUN_10012ab8(iVar9,piVar1);
  *(byte *)(local_214 + 0x11c) = *(byte *)(local_214 + 0x11c) | 1;
  uVar15 = FUN_10061370(*(int *)(*piVar3 + 0x3308) + 0x1670,0x100ab238,1);
  FUN_10011cd0(*piVar3,5,uVar15,*(undefined4 *)(iVar9 + 0x3f40),*(undefined4 *)(iVar9 + 0x3f30));
  FUN_10012c28(*piVar3,piVar1);
  local_220 = 0;
  local_214 = FUN_10022798(iVar2,extraout_x1,&local_220);
  if (local_220 != 0) {
    puVar8 = (undefined8 *)(local_220 + local_214 * 0x10);
    *puVar8 = 0;
    *(int *)(puVar8 + 1) = local_21c;
    *(undefined4 *)((int)puVar8 + 0xc) = 0;
    *(float *)(puVar8 + 2) = (float)uVar21;
    *(undefined4 *)((int)puVar8 + 0x14) = 0;
    *(int *)(puVar8 + 3) = local_21c;
    *(undefined8 *)((int)puVar8 + 0x1c) = 0;
    *(float *)((int)puVar8 + 0x24) = (float)uVar19;
    *(int *)(puVar8 + 5) = local_21c;
    *(undefined4 *)((int)puVar8 + 0x2c) = 0;
    *(float *)(puVar8 + 6) = (float)uVar21;
    *(float *)((int)puVar8 + 0x34) = (float)uVar19;
    *(int *)(puVar8 + 7) = local_21c;
    *(undefined4 *)((int)puVar8 + 0x3c) = 0;
    piVar1 = (int *)(*(int *)(iVar9 + 0x3f48) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    iVar20 = *(int *)(iVar9 + 0x3f48);
    local_1f8 = *(undefined8 *)(iVar20 + 0x68);
    local_1f0 = *(undefined4 *)(iVar20 + 0x28);
    uStack_1ec = 0x10;
    FUN_1006c1f0(*(undefined4 *)(*(int *)(*piVar3 + 0x3308) + 0x1344),0,1,&local_1f8);
    FUN_1006ce80(*(undefined4 *)(*(int *)(*piVar3 + 0x3308) + 0x1344),4,1,local_214,0);
  }
  FUN_10020280(iVar9,iStack_200,local_204,0xf,0xf);
  FUN_1006b0e0(*(int *)(*piVar6 + 0x1344) + 4,0);
  FUN_100268f0(iVar2);
  *(undefined4 *)(iVar9 + 0x2c60) = 0x1010101;
  return;
}

