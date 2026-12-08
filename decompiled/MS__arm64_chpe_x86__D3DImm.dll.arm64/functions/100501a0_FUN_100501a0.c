/*
 * FUN_100501a0 at 100501a0
 * undefined FUN_100501a0(void)
 * Address ranges: 100501a0-100502d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100501a0(int param_1)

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
LAB_100501e4:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_100501e8;
LAB_100501fc:
    if ((uVar2 >> 10 & 1) != 0) goto LAB_10050200;
LAB_10050214:
    if ((uVar2 >> 9 & 1) != 0) goto LAB_10050218;
LAB_1005022c:
    if ((uVar2 >> 6 & 1) != 0) goto LAB_10050230;
LAB_10050248:
    if ((uVar2 >> 0xb & 1) != 0) goto LAB_1005024c;
LAB_10050264:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_10050268;
LAB_10050280:
    if ((uVar2 >> 0xc & 1) != 0) goto LAB_10050284;
LAB_1005029c:
    if ((uVar2 >> 0xd & 1) != 0) goto LAB_100502a0;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_100501e4;
LAB_100501e8:
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_100501fc;
LAB_10050200:
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10050214;
LAB_10050218:
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_1005022c;
LAB_10050230:
    bVar3 = (bool)((*(uint *)(param_1 + 0x2c) & 0xfffc0000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050248;
LAB_1005024c:
    bVar3 = (bool)((*(uint *)(param_1 + 0x40) & 0xffe00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050264;
LAB_10050268:
    bVar3 = (bool)((*(uint *)(param_1 + 0x28) & 0xffffff80) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10050280;
LAB_10050284:
    bVar3 = (bool)((*(uint *)(param_1 + 0x44) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_1005029c;
LAB_100502a0:
    bVar3 = (bool)((*(uint *)(param_1 + 0x48) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 != 0) goto LAB_100502bc;
  }
  if ((uVar2 >> 0xe & 1) == 0) {
    return bVar3;
  }
LAB_100502bc:
  return (bool)((*(uint *)(param_1 + 0x4c) & 0xffffff00) == 0 & bVar3);
}

