/*
 * FUN_1003d1d8 at 1003d1d8
 * byte __fastcall FUN_1003d1d8(int param_1)
 * Address ranges: 1003d1d8-1003d308
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1003d1d8(int param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  bVar2 = 1;
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 & 1) != 0) {
    bVar2 = 1 - ((*(uint *)(param_1 + 0xc) & 0xfffffffc) != 0);
  }
  uVar4 = uVar1 & 0x18;
  if (((uVar4 != 0) || (bVar3 = bVar2, (uVar1 & 0x100) != 0)) &&
     (bVar3 = 0, (*(uint *)(param_1 + 0x3c) & 0xffffff00) == 0)) {
    bVar3 = bVar2;
  }
  if (((uVar4 != 0) || (bVar2 = bVar3, (char)uVar1 < '\0')) &&
     (bVar2 = 0, (*(uint *)(param_1 + 0x30) & 0xffffff00) == 0)) {
    bVar2 = bVar3;
  }
  if (((uVar4 != 0) || (bVar3 = bVar2, (uVar1 & 0x400) != 0)) &&
     (bVar3 = 0, (*(uint *)(param_1 + 0x38) & 0xffffe000) == 0)) {
    bVar3 = bVar2;
  }
  if ((uVar4 == 0) && ((uVar1 & 0x200) == 0)) {
LAB_1003d26d:
    if ((uVar1 & 0x40) != 0) goto LAB_1003d272;
LAB_1003d286:
    if ((uVar1 & 0x800) != 0) goto LAB_1003d28e;
LAB_1003d2a2:
    if ((uVar1 & 0x20) != 0) goto LAB_1003d2a7;
LAB_1003d2b9:
    if ((uVar1 & 0x1000) != 0) goto LAB_1003d2c1;
LAB_1003d2d3:
    if ((uVar1 & 0x2000) != 0) goto LAB_1003d2db;
  }
  else {
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d26d;
LAB_1003d272:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x2c) & 0xfffffc00) != 0);
    if (uVar4 == 0) goto LAB_1003d286;
LAB_1003d28e:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x40) & 0xffe00000) != 0);
    if (uVar4 == 0) goto LAB_1003d2a2;
LAB_1003d2a7:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x28) & 0xffffff80) != 0);
    if (uVar4 == 0) goto LAB_1003d2b9;
LAB_1003d2c1:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x44) & 0xffffffc0) != 0);
    if (uVar4 == 0) goto LAB_1003d2d3;
LAB_1003d2db:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x48) & 0xffffffc0) != 0);
    if (uVar4 != 0) goto LAB_1003d2f5;
  }
  if ((uVar1 & 0x4000) == 0) {
    return bVar3;
  }
LAB_1003d2f5:
  return bVar3 & 1U - ((*(uint *)(param_1 + 0x4c) & 0xffffff80) != 0);
}

