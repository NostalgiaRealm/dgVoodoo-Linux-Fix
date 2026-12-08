/*
 * FUN_1003d0c4 at 1003d0c4
 * byte __fastcall FUN_1003d0c4(int param_1)
 * Address ranges: 1003d0c4-1003d1f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1003d0c4(int param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  bVar3 = 1;
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 & 1) != 0) {
    bVar3 = 1 - ((*(uint *)(param_1 + 0xc) & 0xfffffffc) != 0);
  }
  uVar4 = uVar1 & 0x18;
  if ((uVar4 == 0) && ((uVar1 & 0x100) == 0)) {
LAB_1003d103:
    if ((char)uVar1 < '\0') goto LAB_1003d107;
LAB_1003d11d:
    if ((uVar1 & 0x400) != 0) goto LAB_1003d125;
LAB_1003d13b:
    if ((uVar1 & 0x200) != 0) goto LAB_1003d143;
LAB_1003d159:
    if ((uVar1 & 0x40) != 0) goto LAB_1003d15e;
LAB_1003d172:
    if ((uVar1 & 0x800) != 0) goto LAB_1003d17a;
LAB_1003d18e:
    if ((uVar1 & 0x20) != 0) goto LAB_1003d193;
LAB_1003d1a5:
    if ((uVar1 & 0x1000) != 0) goto LAB_1003d1ad;
LAB_1003d1bf:
    if ((uVar1 & 0x2000) != 0) goto LAB_1003d1c7;
  }
  else {
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d103;
LAB_1003d107:
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d11d;
LAB_1003d125:
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d13b;
LAB_1003d143:
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d159;
LAB_1003d15e:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x2c) & 0xfffffc00) != 0);
    if (uVar4 == 0) goto LAB_1003d172;
LAB_1003d17a:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x40) & 0xffe00000) != 0);
    if (uVar4 == 0) goto LAB_1003d18e;
LAB_1003d193:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x28) & 0xffffff80) != 0);
    if (uVar4 == 0) goto LAB_1003d1a5;
LAB_1003d1ad:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x44) & 0xffffffc0) != 0);
    if (uVar4 == 0) goto LAB_1003d1bf;
LAB_1003d1c7:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x48) & 0xffffffc0) != 0);
    if (uVar4 != 0) goto LAB_1003d1e1;
  }
  if ((uVar1 & 0x4000) == 0) {
    return bVar3;
  }
LAB_1003d1e1:
  return bVar3 & 1U - ((*(uint *)(param_1 + 0x4c) & 0xffffff80) != 0);
}

