/*
 * FUN_1000ee98 at 1000ee98
 * undefined FUN_1000ee98(void)
 * Address ranges: 1000ee98-1000f0a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000ee98(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (*(uint *)(param_1 + 0x294) == 0) {
    uVar2 = *(uint *)(param_1 + 0x290);
    uVar4 = 0x3000;
    if (uVar2 < 3) {
      uVar4 = 0;
    }
    uVar5 = 0xc00;
    if (uVar2 < 2) {
      uVar5 = 0;
    }
    if (*(byte *)(param_1 + 0x14e) < 0xb) {
      uVar8 = (uint)(byte)(&DAT_100a3868)[*(byte *)(param_1 + 0x14e)];
    }
    else {
      uVar8 = 0;
    }
    uVar6 = 0;
    uVar9 = 0x30;
    if ((uVar8 >> 1 & 1) != 0) {
      if (*(byte *)(param_1 + 0x14f) < 0xd) {
        bVar3 = (&DAT_100a3858)[*(byte *)(param_1 + 0x14f)];
      }
      else {
        bVar3 = 0;
      }
      uVar6 = 0;
      if (((bVar3 & 0xc) != 0) && (uVar6 = uVar9, *(char *)(param_1 + 0x150) != '\0')) {
        uVar6 = 0;
      }
      if ((bVar3 & 1) != 0) {
        uVar10 = uVar9;
        if (*(char *)(param_1 + 0x151) != '\0') {
          uVar10 = 0;
        }
        uVar6 = uVar10 | uVar6;
      }
    }
    uVar10 = 0x30;
    if ((uVar8 & 1) != 0) {
      uVar7 = uVar10;
      if (*(char *)(param_1 + 0x151) != '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar7 | uVar6;
    }
    if ((uVar8 & 0xc) != 0) {
      uVar8 = uVar10;
      if (*(char *)(param_1 + 0x150) != '\0') {
        uVar8 = 0;
      }
      uVar6 = uVar8 | uVar6;
    }
    if (*(byte *)(param_1 + 0x146) < 0xb) {
      uVar8 = (uint)(byte)(&DAT_100a3868)[*(byte *)(param_1 + 0x146)];
    }
    else {
      uVar8 = 0;
    }
    uVar7 = 0x28;
    if ((uVar8 >> 1 & 1) != 0) {
      if (*(byte *)(param_1 + 0x147) < 0xd) {
        uVar11 = (uint)(byte)(&DAT_100a3858)[*(byte *)(param_1 + 0x147)];
      }
      else {
        uVar11 = 0;
      }
      if ((uVar11 >> 2 & 1) != 0) {
        uVar1 = uVar7;
        if (*(char *)(param_1 + 0x148) != '\0') {
          uVar1 = 0;
        }
        uVar6 = uVar1 | uVar6;
      }
      if ((uVar11 >> 3 & 1) != 0) {
        uVar1 = uVar10;
        if (*(char *)(param_1 + 0x150) != '\0') {
          uVar1 = 0;
        }
        uVar6 = uVar1 | uVar6;
      }
      if ((uVar11 & 1) != 0) {
        if (*(char *)(param_1 + 0x151) != '\0') {
          uVar10 = 0;
        }
        uVar6 = uVar10 | uVar6;
      }
    }
    if ((uVar8 & 1) != 0) {
      uVar10 = uVar7;
      if (*(char *)(param_1 + 0x149) != '\0') {
        uVar10 = 0;
      }
      uVar6 = uVar10 | uVar6;
    }
    if ((uVar8 >> 2 & 1) != 0) {
      if (*(char *)(param_1 + 0x148) != '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar7 | uVar6;
    }
    if ((uVar8 >> 3 & 1) != 0) {
      if (*(char *)(param_1 + 0x150) != '\0') {
        uVar9 = 0;
      }
      uVar6 = uVar9 | uVar6;
    }
    uVar8 = 0x3c7;
    if (uVar2 == 0) {
      uVar8 = 199;
    }
    *(uint *)(param_1 + 0x294) = uVar4 | uVar5 | uVar8 | uVar6;
  }
  return;
}

