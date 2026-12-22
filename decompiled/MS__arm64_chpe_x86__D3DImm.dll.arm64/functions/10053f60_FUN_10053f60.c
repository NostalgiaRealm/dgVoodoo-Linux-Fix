/*
 * FUN_10053f60 at 10053f60
 * undefined FUN_10053f60(void)
 * Address ranges: 10053f60-1005409b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10053f60(int param_1)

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
LAB_10053fa4:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_10053fa8;
LAB_10053fbc:
    if ((uVar2 >> 10 & 1) != 0) goto LAB_10053fc0;
LAB_10053fd4:
    if ((uVar2 >> 9 & 1) != 0) goto LAB_10053fd8;
LAB_10053fec:
    if ((uVar2 >> 6 & 1) != 0) goto LAB_10053ff0;
LAB_10054008:
    if ((uVar2 >> 0xb & 1) != 0) goto LAB_1005400c;
LAB_10054024:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_10054028;
LAB_10054040:
    if ((uVar2 >> 0xc & 1) != 0) goto LAB_10054044;
LAB_1005405c:
    if ((uVar2 >> 0xd & 1) != 0) goto LAB_10054060;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053fa4;
LAB_10053fa8:
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053fbc;
LAB_10053fc0:
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053fd4;
LAB_10053fd8:
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053fec;
LAB_10053ff0:
    bVar3 = (bool)((*(uint *)(param_1 + 0x2c) & 0xffc00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10054008;
LAB_1005400c:
    bVar3 = (bool)((*(uint *)(param_1 + 0x40) & 0xffe00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10054024;
LAB_10054028:
    bVar3 = (bool)((*(uint *)(param_1 + 0x28) & 0xffffff80) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10054040;
LAB_10054044:
    bVar3 = (bool)((*(uint *)(param_1 + 0x44) & 0xfffffe00) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_1005405c;
LAB_10054060:
    bVar3 = (bool)((*(uint *)(param_1 + 0x48) & 0xe0fcf8c0) == 0 & bVar3);
    if (uVar1 != 0) goto LAB_10054080;
  }
  if ((uVar2 >> 0xe & 1) == 0) {
    return bVar3;
  }
LAB_10054080:
  return (bool)((*(uint *)(param_1 + 0x4c) & 0xffffff00) == 0 & bVar3);
}

