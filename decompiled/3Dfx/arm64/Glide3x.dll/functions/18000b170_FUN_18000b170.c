/*
 * FUN_18000b170 at 18000b170
 * undefined __cdecl FUN_18000b170(longlong param_1)
 * Address ranges: 18000b170-18000b327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b170(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  if (*(int *)(param_1 + 0x2a4) == 0) {
    uVar5 = *(uint *)(param_1 + 0x2a0);
    uVar2 = 0x3000;
    if (uVar5 < 3) {
      uVar2 = 0;
    }
    uVar3 = 0xc00;
    if (uVar5 < 2) {
      uVar3 = 0;
    }
    uVar4 = 0x301;
    if (uVar5 == 0) {
      uVar4 = 1;
    }
    *(uint *)(param_1 + 0x2a4) = uVar2 | uVar3 | uVar4;
    if (*(byte *)(param_1 + 0x15e) < 0xb) {
      uVar2 = (uint)(byte)(&DAT_180064918)[(uint)*(byte *)(param_1 + 0x15e)];
    }
    else {
      uVar2 = 0;
    }
    uVar5 = 0;
    uVar3 = 0x30;
    if ((uVar2 >> 1 & 1) != 0) {
      if (*(byte *)(param_1 + 0x15f) < 0xd) {
        bVar6 = (&DAT_180064908)[(uint)*(byte *)(param_1 + 0x15f)];
      }
      else {
        bVar6 = 0;
      }
      if (((bVar6 & 0xc) != 0) && (uVar5 = uVar3, *(char *)(param_1 + 0x160) != '\0')) {
        uVar5 = 0;
      }
      if ((bVar6 & 1) != 0) {
        uVar4 = uVar3;
        if (*(char *)(param_1 + 0x161) != '\0') {
          uVar4 = 0;
        }
        uVar5 = uVar4 | uVar5;
      }
    }
    uVar4 = 0x30;
    if ((uVar2 & 1) != 0) {
      uVar8 = uVar4;
      if (*(char *)(param_1 + 0x161) != '\0') {
        uVar8 = 0;
      }
      uVar5 = uVar8 | uVar5;
    }
    if ((uVar2 & 0xc) != 0) {
      uVar2 = uVar4;
      if (*(char *)(param_1 + 0x160) != '\0') {
        uVar2 = 0;
      }
      uVar5 = uVar2 | uVar5;
    }
    if (*(byte *)(param_1 + 0x156) < 0xb) {
      uVar2 = (uint)(byte)(&DAT_180064918)[(uint)*(byte *)(param_1 + 0x156)];
    }
    else {
      uVar2 = 0;
    }
    uVar8 = 0x28;
    if ((uVar2 >> 1 & 1) != 0) {
      if (*(byte *)(param_1 + 0x157) < 0xd) {
        uVar7 = (uint)(byte)(&DAT_180064908)[(uint)*(byte *)(param_1 + 0x157)];
      }
      else {
        uVar7 = 0;
      }
      if ((uVar7 >> 2 & 1) != 0) {
        uVar1 = uVar8;
        if (*(char *)(param_1 + 0x158) != '\0') {
          uVar1 = 0;
        }
        uVar5 = uVar1 | uVar5;
      }
      if ((uVar7 >> 3 & 1) != 0) {
        uVar1 = uVar4;
        if (*(char *)(param_1 + 0x160) != '\0') {
          uVar1 = 0;
        }
        uVar5 = uVar1 | uVar5;
      }
      if ((uVar7 & 1) != 0) {
        if (*(char *)(param_1 + 0x161) != '\0') {
          uVar4 = 0;
        }
        uVar5 = uVar4 | uVar5;
      }
    }
    if ((uVar2 & 1) != 0) {
      uVar4 = uVar8;
      if (*(char *)(param_1 + 0x159) != '\0') {
        uVar4 = 0;
      }
      uVar5 = uVar4 | uVar5;
    }
    if ((uVar2 >> 2 & 1) != 0) {
      if (*(char *)(param_1 + 0x158) != '\0') {
        uVar8 = 0;
      }
      uVar5 = uVar8 | uVar5;
    }
    if ((uVar2 >> 3 & 1) != 0) {
      if (*(char *)(param_1 + 0x160) != '\0') {
        uVar3 = 0;
      }
      uVar5 = uVar3 | uVar5;
    }
    *(uint *)(param_1 + 0x2a4) = *(uint *)(param_1 + 0x2a4) | uVar5 | 0xc6;
  }
  return;
}

