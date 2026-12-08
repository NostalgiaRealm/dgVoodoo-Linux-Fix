/*
 * FUN_10050060 at 10050060
 * undefined FUN_10050060(void)
 * Address ranges: 10050060-10050197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10050060(int param_1)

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
LAB_100500a4:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_100500a8;
LAB_100500bc:
    if ((uVar2 >> 10 & 1) != 0) goto LAB_100500c0;
LAB_100500d4:
    if ((uVar2 >> 9 & 1) != 0) goto LAB_100500d8;
LAB_100500ec:
    if ((uVar2 >> 6 & 1) != 0) goto LAB_100500f0;
LAB_10050108:
    if ((uVar2 >> 0xb & 1) != 0) goto LAB_1005010c;
LAB_10050124:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_10050128;
LAB_10050140:
    if ((uVar2 >> 0xc & 1) != 0) goto LAB_10050144;
LAB_1005015c:
    if ((uVar2 >> 0xd & 1) != 0) goto LAB_10050160;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_100500a4;
LAB_100500a8:
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_100500bc;
LAB_100500c0:
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_100500d4;
LAB_100500d8:
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_100500ec;
LAB_100500f0:
    bVar3 = (bool)((*(uint *)(param_1 + 0x2c) & 0xfffffc00) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050108;
LAB_1005010c:
    bVar3 = (bool)((*(uint *)(param_1 + 0x40) & 0xffe00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050124;
LAB_10050128:
    bVar3 = (bool)((*(uint *)(param_1 + 0x28) & 0xffffff80) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050140;
LAB_10050144:
    bVar3 = (bool)((*(uint *)(param_1 + 0x44) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_1005015c;
LAB_10050160:
    bVar3 = (bool)((*(uint *)(param_1 + 0x48) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 != 0) goto LAB_1005017c;
  }
  if ((uVar2 >> 0xe & 1) == 0) {
    return bVar3;
  }
LAB_1005017c:
  return (bool)((*(uint *)(param_1 + 0x4c) & 0xffffff80) == 0 & bVar3);
}

