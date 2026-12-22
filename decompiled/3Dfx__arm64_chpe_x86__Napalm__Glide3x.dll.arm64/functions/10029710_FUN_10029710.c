/*
 * FUN_10029710 at 10029710
 * undefined FUN_10029710(void)
 * Address ranges: 10029710-10029e2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10029710(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 extraout_x1;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint local_250;
  int local_24c;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int *local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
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
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined1 auStack_190 [44];
  undefined1 local_164;
  undefined1 local_13c;
  
  iVar7 = *param_1;
  local_23c = iVar7 + 0x4000;
  local_244 = iVar7 + 0x3000;
  local_240 = param_1[1];
  local_204 = (uint)*(byte *)(param_1 + 2);
  local_208 = (uint)*(ushort *)(param_1 + 3);
  local_20c = (uint)*(byte *)(param_1 + 4);
  FUN_10037778(iVar7 + 0x42e8,0,0);
  iVar2 = iVar7 + 0x3940;
  piVar3 = (int *)(iVar7 + 0x3a78);
  local_238 = piVar3;
  local_248 = FUN_100202d8(iVar2,*(undefined4 *)(*piVar3 + 0x2b1c));
  iVar11 = FUN_100202d8(iVar2,*(undefined4 *)(*piVar3 + 0x2b20));
  iVar14 = local_248;
  local_24c = iVar7 + 0x3b02;
  local_250 = iVar7 + 0x3a80;
  local_234 = iVar7 + 0x3aa4;
  local_230 = iVar7 + 0x3aa0;
  local_22c = iVar7 + 0x3af8;
  local_228 = iVar7 + 0x3af4;
  local_224 = iVar7 + 0x3aff;
  local_220 = iVar7 + 0x3b01;
  local_21c = iVar7 + 0x3afd;
  local_218 = iVar7 + 0x3ae0;
  local_214 = iVar7 + 0x3adc;
  iVar18 = 0;
  iVar13 = 0;
  local_210 = iVar7;
  do {
    if (iVar18 == iVar14 || iVar18 == iVar11) {
      pbVar4 = (byte *)(iVar13 + local_24c);
      if ((*pbVar4 & 1) != 0) {
        iVar7 = iVar13 + local_250;
        uVar15 = FUN_100294c8(iVar7);
        if ((uVar15 & 1) == 0) {
          FUN_10024970(iVar2,iVar7,1,0);
          *pbVar4 = *pbVar4 & 0xfe;
        }
        else {
          puVar5 = (undefined4 *)(iVar13 + local_234);
          FUN_10020078(iVar2,iVar18,1,0,0,*(undefined4 *)(iVar13 + local_230),*puVar5,0);
          FUN_10024970(iVar2,iVar7,1,0);
          FUN_1001fe18(iVar2,iVar18,*(undefined4 *)(iVar13 + local_214),
                       *(undefined4 *)(iVar13 + local_218),*(undefined1 *)(iVar13 + local_21c),
                       *(undefined1 *)(iVar13 + local_220),0,0,*(undefined1 *)(iVar13 + local_224));
          FUN_10029430(iVar7,*puVar5);
        }
      }
      *pbVar4 = *pbVar4 | 2;
    }
    iVar7 = local_210;
    iVar18 = iVar18 + 1;
    iVar13 = iVar13 + 0x120;
  } while (iVar18 < 7);
  local_250 = FUN_10013f10(local_210);
  local_250 = local_250 & 0xff;
  FUN_10020e40(iVar7,0xffffffff);
  if ((*(int *)(iVar7 + 0x2c20) == 0) || (bVar10 = true, *(int *)(iVar7 + 0x2c24) != 1)) {
    bVar10 = false;
  }
  FUN_1008d9a0(auStack_190,&DAT_100a9f80,0x148);
  local_164 = *(undefined1 *)(iVar7 + 0x2c7c);
  if ((bVar10) || (local_13c = 0, (*(uint *)(iVar7 + 0x2ddc) & 0xff0000) == 0)) {
    local_13c = 0xf;
  }
  piVar3 = (int *)(iVar7 + 0x3688);
  uVar12 = FUN_10015b80(*piVar3 + 0x1640,auStack_190);
  *(undefined4 *)(iVar7 + 0x36d8) = uVar12;
  uStack_1b8 = uRam100a9f28;
  uStack_1c0 = _DAT_100a9f20;
  uStack_1a8 = uRam100a9f38;
  local_1b0 = _DAT_100a9f30;
  local_1a0 = DAT_100a9f40;
  _local_1d0 = CONCAT44(*(undefined4 *)(iVar7 + 0x2c24),*(int *)(iVar7 + 0x2c20));
  _uStack_1c8 = CONCAT44(*(int *)(iVar7 + 0x2c2c),(int)uRam100a9f18);
  if (*(int *)(iVar7 + 0x2c2c) != 0) {
    FUN_10071e80(*(undefined4 *)(*piVar3 + 0x1344),local_20c);
  }
  uVar12 = FUN_10015eb8(*piVar3 + 0x1630,&local_1d0);
  *(undefined4 *)(iVar7 + 0x36e4) = uVar12;
  uVar12 = FUN_100158a0(*piVar3 + 0x1660,&DAT_100a9ee0);
  *(undefined4 *)(iVar7 + 0x36e0) = uVar12;
  *(undefined1 *)(local_244 + 0x736) = 1;
  iVar18 = *(int *)(&DAT_00002cbc + iVar7);
  cVar8 = *(char *)(local_244 + 0x735);
  *(bool *)(local_244 + 0x735) = iVar18 != 0;
  *(byte *)(local_244 + 0x651) = (bool)cVar8 != (iVar18 != 0) | *(byte *)(local_244 + 0x651);
  FUN_10014040(iVar7);
  iVar13 = FUN_100202d8(iVar2,*(undefined4 *)(iVar7 + 0x2b1c));
  iVar14 = FUN_100202d8(iVar2,*(undefined4 *)(iVar7 + 0x2b20));
  iVar18 = iVar7 + (iVar13 + 0x34) * 0x120;
  if (iVar13 == -1) {
    iVar18 = 0;
  }
  local_244 = iVar7 + iVar14 * 0x120 + 0x3a80;
  if (iVar14 == -1) {
    local_244 = 0;
  }
  if (iVar18 == 0) {
    uVar17 = 0;
    uVar20 = 0;
    uVar19 = 0;
    uVar16 = 0;
  }
  else {
    uVar17 = *(uint *)(iVar18 + 0x28);
    uVar16 = *(uint *)(iVar18 + 0x2c);
    uVar20 = *(uint *)(iVar18 + 0x20);
    uVar19 = *(uint *)(iVar18 + 0x24);
  }
  fStack_1e4 = (float)uVar16;
  local_1f0 = 0;
  local_1e8 = (float)uVar17;
  local_1e0 = 0;
  local_1dc = 0x3f800000;
  FUN_10072110(*(undefined4 *)(*piVar3 + 0x1344),1,&local_1f0);
  bVar10 = false;
  if (iVar18 != 0) {
    bVar10 = *(int *)(iVar18 + 0x10) == 5 || *(int *)(iVar18 + 0x10) == 8;
  }
  local_24c = FUN_100209c8(iVar7,local_240,local_204,local_208,bVar10);
  FUN_10014418(iVar7,local_250,0);
  FUN_10014db0(iVar7,local_250);
  piVar9 = local_238;
  local_248 = local_23c;
  *(byte *)(local_23c + 0x4b4) = *(byte *)(local_23c + 0x4b4) | 1;
  uVar12 = FUN_10066b20(*(int *)(*local_238 + 0x3688) + 0x1670,0x100b3348,1);
  FUN_10013fd0(*piVar9,5,uVar12,*(undefined4 *)(local_248 + 0x2d8),
               *(undefined4 *)(local_248 + 0x2b0));
  FUN_10014f20(*piVar9,local_250);
  local_250 = 0;
  local_240 = FUN_10023188(iVar2,extraout_x1,&local_250);
  piVar9 = local_238;
  if (local_250 != 0) {
    puVar6 = (undefined8 *)(local_250 + local_240 * 0x10);
    *puVar6 = 0;
    *(int *)(puVar6 + 1) = local_24c;
    *(undefined4 *)((int)puVar6 + 0xc) = 0;
    *(float *)(puVar6 + 2) = (float)uVar20;
    *(undefined4 *)((int)puVar6 + 0x14) = 0;
    *(int *)(puVar6 + 3) = local_24c;
    *(undefined8 *)((int)puVar6 + 0x1c) = 0;
    *(float *)((int)puVar6 + 0x24) = (float)uVar19;
    *(int *)(puVar6 + 5) = local_24c;
    *(undefined4 *)((int)puVar6 + 0x2c) = 0;
    *(float *)(puVar6 + 6) = (float)uVar20;
    *(float *)((int)puVar6 + 0x34) = (float)uVar19;
    *(int *)(puVar6 + 7) = local_24c;
    *(undefined4 *)((int)puVar6 + 0x3c) = 0;
    piVar1 = (int *)(*(int *)(local_248 + 0x2e0) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    local_200 = *(undefined8 *)(*(int *)(local_23c + 0x2e0) + 0x68);
    local_1f8 = *(undefined4 *)(*(int *)(local_23c + 0x2e0) + 0x28);
    uStack_1f4 = 0x10;
    FUN_10071990(*(undefined4 *)(*(int *)(*local_238 + 0x3688) + 0x1344),0,1,&local_200);
    FUN_10072620(*(undefined4 *)(*(int *)(*piVar9 + 0x3688) + 0x1344),4,1,local_240,0);
  }
  FUN_10020af8(iVar7,iVar18,local_244,0xf,0xf);
  FUN_10070880(*(int *)(*piVar3 + 0x1344) + 4,0);
  FUN_10027610(iVar2);
  *(undefined4 *)(iVar7 + 0x2da8) = 0x1010101;
  return;
}

