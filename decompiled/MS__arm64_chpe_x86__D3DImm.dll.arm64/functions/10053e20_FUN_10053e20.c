/*
 * FUN_10053e20 at 10053e20
 * undefined FUN_10053e20(void)
 * Address ranges: 10053e20-10053f57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10053e20(int param_1)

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
LAB_10053e64:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_10053e68;
LAB_10053e7c:
    if ((uVar2 >> 10 & 1) != 0) goto LAB_10053e80;
LAB_10053e94:
    if ((uVar2 >> 9 & 1) != 0) goto LAB_10053e98;
LAB_10053eac:
    if ((uVar2 >> 6 & 1) != 0) goto LAB_10053eb0;
LAB_10053ec8:
    if ((uVar2 >> 0xb & 1) != 0) goto LAB_10053ecc;
LAB_10053ee4:
    if ((uVar2 >> 5 & 1) != 0) goto LAB_10053ee8;
LAB_10053f00:
    if ((uVar2 >> 0xc & 1) != 0) goto LAB_10053f04;
LAB_10053f1c:
    if ((uVar2 >> 0xd & 1) != 0) goto LAB_10053f20;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053e64;
LAB_10053e68:
    if ((*(uint *)(param_1 + 0x30) & 0xffffff00) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053e7c;
LAB_10053e80:
    if ((*(uint *)(param_1 + 0x38) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053e94;
LAB_10053e98:
    if ((*(uint *)(param_1 + 0x34) & 0xffffe000) != 0) {
      bVar3 = false;
    }
    if (uVar1 == 0) goto LAB_10053eac;
LAB_10053eb0:
    bVar3 = (bool)((*(uint *)(param_1 + 0x2c) & 0xfffc0000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053ec8;
LAB_10053ecc:
    bVar3 = (bool)((*(uint *)(param_1 + 0x40) & 0xffe00000) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053ee4;
LAB_10053ee8:
    bVar3 = (bool)((*(uint *)(param_1 + 0x28) & 0xffffff80) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053f00;
LAB_10053f04:
    bVar3 = (bool)((*(uint *)(param_1 + 0x44) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 == 0) goto LAB_10053f1c;
LAB_10053f20:
    bVar3 = (bool)((*(uint *)(param_1 + 0x48) & 0xffffffc0) == 0 & bVar3);
    if (uVar1 != 0) goto LAB_10053f3c;
  }
  if ((uVar2 >> 0xe & 1) == 0) {
    return bVar3;
  }
LAB_10053f3c:
  return (bool)((*(uint *)(param_1 + 0x4c) & 0xffffff00) == 0 & bVar3);
}

