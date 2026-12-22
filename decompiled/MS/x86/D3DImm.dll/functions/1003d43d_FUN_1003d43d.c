/*
 * FUN_1003d43d at 1003d43d
 * byte __fastcall FUN_1003d43d(int param_1)
 * Address ranges: 1003d43d-1003d574
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1003d43d(int param_1)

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
LAB_1003d4d2:
    if ((uVar1 & 0x40) != 0) goto LAB_1003d4d7;
LAB_1003d4eb:
    if ((uVar1 & 0x800) != 0) goto LAB_1003d4f3;
LAB_1003d507:
    if ((uVar1 & 0x20) != 0) goto LAB_1003d50c;
LAB_1003d51e:
    if ((uVar1 & 0x1000) != 0) goto LAB_1003d526;
LAB_1003d53a:
    if ((uVar1 & 0x2000) != 0) goto LAB_1003d542;
  }
  else {
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d4d2;
LAB_1003d4d7:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x2c) & 0xffc00000) != 0);
    if (uVar4 == 0) goto LAB_1003d4eb;
LAB_1003d4f3:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x40) & 0xffe00000) != 0);
    if (uVar4 == 0) goto LAB_1003d507;
LAB_1003d50c:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x28) & 0xffffff80) != 0);
    if (uVar4 == 0) goto LAB_1003d51e;
LAB_1003d526:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x44) & 0xfffffe00) != 0);
    if (uVar4 == 0) goto LAB_1003d53a;
LAB_1003d542:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x48) & 0xe0fcf8c0) != 0);
    if (uVar4 != 0) goto LAB_1003d55e;
  }
  if ((uVar1 & 0x4000) == 0) {
    return bVar3;
  }
LAB_1003d55e:
  return bVar3 & 1U - ((*(uint *)(param_1 + 0x4c) & 0xffffff00) != 0);
}

