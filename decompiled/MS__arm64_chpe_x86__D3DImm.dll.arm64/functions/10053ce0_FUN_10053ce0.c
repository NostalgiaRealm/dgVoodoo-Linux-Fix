/*
 * FUN_10053ce0 at 10053ce0
 * undefined FUN_10053ce0(void)
 * Address ranges: 10053ce0-10053e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10053ce0(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar3 = true;
  if ((uVar2 & 1) != 0) {
    bVar3 = (*(uint *)(param_1 + 0xc) & 0xfffffffc) == 0;
  }
  uVar1 = uVar2 & 0x18;
  if ((uVar1 == 0) && ((uVar2 >> 8 & 1) == 0)) {
LAB_10053d24:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_10053d28;
LAB_10053d3c:
    if ((uVar2 >> 10 & 1) != 0) goto LAB_10053d40;
LAB_10053d54:
    if ((uVar2 >> 9 & 1) != 0) goto LAB_10053d58;
LAB_10053d6c:
    if ((uVar2 >> 6 & 1) != 0) goto LAB_10053d70;
LAB_10053d88:
    if ((uVar2 >> 0xb & 1) != 0) goto LAB_10053d8c;
LAB_10053da4:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_10053da8;
LAB_10053dc0:
    if ((uVar2 >> 0xc & 1) != 0) goto LAB_10053dc4;
LAB_10053ddc:
    if ((uVar2 >> 0xd & 1) != 0) goto LAB_10053de0;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053d24;
LAB_10053d28:
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053d3c;
LAB_10053d40:
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053d54;
LAB_10053d58:
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053d6c;
LAB_10053d70:
    bVar3 = (bool)((*(uint *)(param_1 + 0x2c) & 0xfffffc00) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053d88;
LAB_10053d8c:
    bVar3 = (bool)((*(uint *)(param_1 + 0x40) & 0xffe00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053da4;
LAB_10053da8:
    bVar3 = (bool)((*(uint *)(param_1 + 0x28) & 0xffffff80) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053dc0;
LAB_10053dc4:
    bVar3 = (bool)((*(uint *)(param_1 + 0x44) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053ddc;
LAB_10053de0:
    bVar3 = (bool)((*(uint *)(param_1 + 0x48) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 != 0) goto LAB_10053dfc;
  }
  if ((uVar2 >> 0xe & 1) == 0) {
    return bVar3;
  }
LAB_10053dfc:
  return (bool)((*(uint *)(param_1 + 0x4c) & 0xffffff80) == 0 & bVar3);
}

