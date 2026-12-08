/*
 * FUN_1003d329 at 1003d329
 * byte __fastcall FUN_1003d329(int param_1)
 * Address ranges: 1003d329-1003d460
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1003d329(int param_1)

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
LAB_1003d368:
    if ((char)uVar1 < '\0') goto LAB_1003d36c;
LAB_1003d382:
    if ((uVar1 & 0x400) != 0) goto LAB_1003d38a;
LAB_1003d3a0:
    if ((uVar1 & 0x200) != 0) goto LAB_1003d3a8;
LAB_1003d3be:
    if ((uVar1 & 0x40) != 0) goto LAB_1003d3c3;
LAB_1003d3d7:
    if ((uVar1 & 0x800) != 0) goto LAB_1003d3df;
LAB_1003d3f3:
    if ((uVar1 & 0x20) != 0) goto LAB_1003d3f8;
LAB_1003d40a:
    if ((uVar1 & 0x1000) != 0) goto LAB_1003d412;
LAB_1003d426:
    if ((uVar1 & 0x2000) != 0) goto LAB_1003d42e;
  }
  else {
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d368;
LAB_1003d36c:
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d382;
LAB_1003d38a:
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d3a0;
LAB_1003d3a8:
    bVar2 = 0;
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) == 0) {
      bVar2 = bVar3;
    }
    bVar3 = bVar2;
    if (uVar4 == 0) goto LAB_1003d3be;
LAB_1003d3c3:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x2c) & 0xffc00000) != 0);
    if (uVar4 == 0) goto LAB_1003d3d7;
LAB_1003d3df:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x40) & 0xffe00000) != 0);
    if (uVar4 == 0) goto LAB_1003d3f3;
LAB_1003d3f8:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x28) & 0xffffff80) != 0);
    if (uVar4 == 0) goto LAB_1003d40a;
LAB_1003d412:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x44) & 0xfffffe00) != 0);
    if (uVar4 == 0) goto LAB_1003d426;
LAB_1003d42e:
    bVar3 = bVar3 & 1U - ((*(uint *)(param_1 + 0x48) & 0xe0fcf8c0) != 0);
    if (uVar4 != 0) goto LAB_1003d44a;
  }
  if ((uVar1 & 0x4000) == 0) {
    return bVar3;
  }
LAB_1003d44a:
  return bVar3 & 1U - ((*(uint *)(param_1 + 0x4c) & 0xffffff00) != 0);
}

