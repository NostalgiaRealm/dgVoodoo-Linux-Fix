/*
 * FUN_100502e0 at 100502e0
 * undefined FUN_100502e0(void)
 * Address ranges: 100502e0-1005041b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100502e0(int param_1)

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
LAB_10050324:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_10050328;
LAB_1005033c:
    if ((uVar2 >> 10 & 1) != 0) goto LAB_10050340;
LAB_10050354:
    if ((uVar2 >> 9 & 1) != 0) goto LAB_10050358;
LAB_1005036c:
    if ((uVar2 >> 6 & 1) != 0) goto LAB_10050370;
LAB_10050388:
    if ((uVar2 >> 0xb & 1) != 0) goto LAB_1005038c;
LAB_100503a4:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_100503a8;
LAB_100503c0:
    if ((uVar2 >> 0xc & 1) != 0) goto LAB_100503c4;
LAB_100503dc:
    if ((uVar2 >> 0xd & 1) != 0) goto LAB_100503e0;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10050324;
LAB_10050328:
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_1005033c;
LAB_10050340:
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10050354;
LAB_10050358:
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_1005036c;
LAB_10050370:
    bVar3 = (bool)((*(uint *)(param_1 + 0x2c) & 0xffc00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050388;
LAB_1005038c:
    bVar3 = (bool)((*(uint *)(param_1 + 0x40) & 0xffe00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_100503a4;
LAB_100503a8:
    bVar3 = (bool)((*(uint *)(param_1 + 0x28) & 0xffffff80) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_100503c0;
LAB_100503c4:
    bVar3 = (bool)((*(uint *)(param_1 + 0x44) & 0xfffffe00) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_100503dc;
LAB_100503e0:
    bVar3 = (bool)((*(uint *)(param_1 + 0x48) & 0xe0fcf8c0) == 0 & bVar3);
    if (uVar1 != 0) goto LAB_10050400;
  }
  if ((uVar2 >> 0xe & 1) == 0) {
    return bVar3;
  }
LAB_10050400:
  return (bool)((*(uint *)(param_1 + 0x4c) & 0xffffff00) == 0 & bVar3);
}

