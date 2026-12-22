/*
 * FUN_1002b598 at 1002b598
 * undefined4 __thiscall FUN_1002b598(void * this, int * param_1, int param_2)
 * Address ranges: 1002b598-1002b789
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002b598(void *this,int *param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint extraout_ECX;
  byte extraout_DL;
  byte extraout_DL_00;
  int iVar7;
  uint uVar8;
  
  uVar8 = *(uint *)(param_2 + 0x1b8) & 100;
  if (((((*(int *)((int)this + 0x15c) == *(int *)(param_2 + 0x15c)) &&
        (*(int *)((int)this + 0x158) == *(int *)(param_2 + 0x158))) &&
       (uVar4 = FUN_100316fa((int *)((int)this + 0x198),(int *)(param_2 + 0x198),'\0'),
       (char)uVar4 != '\0')) && ((uVar8 == 4 || (uVar8 == 0x40)))) &&
     ((*(int *)(param_2 + 0x110) == 0 && (uVar4 = FUN_10005029(), (char)uVar4 != '\0')))) {
    uVar4 = FUN_10024d6c(*(int *)((int)this + 0xfc));
    if (((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) ||
       ((*(uint *)(param_2 + 0x1b8) & 0x2001) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    bVar2 = extraout_DL;
    if (((char)uVar4 == '\0') || (bVar1)) {
      if (bVar1) {
        *(uint *)(param_2 + 0x1b8) = *(uint *)(param_2 + 0x1b8) | 0x2000;
      }
      if (*(int *)(*(int *)(*(int *)(param_2 + 4) + 0x50) + 4) != 2) {
        bVar2 = FUN_10030720(this,param_2);
      }
    }
    if (((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) &&
       ((*(uint *)(param_2 + 0x1b8) & 0x2001) != 0)) {
      bVar6 = 1;
    }
    else {
      bVar6 = 0;
    }
    if (((char)uVar4 == '\0') || (bVar6 != 0)) {
      if (bVar2 == 0) {
        return 0x8876000a;
      }
      iVar5 = FUN_1002b4d1((int)this);
      uVar8 = extraout_ECX;
      bVar2 = extraout_DL_00;
      if (iVar5 == 0) goto LAB_1002b6e6;
      do {
        if ((char)uVar8 != '\0') {
          *(uint *)(iVar5 + 0x1b8) = *(uint *)(iVar5 + 0x1b8) | 0x2000;
        }
        bVar3 = FUN_10030720(this,iVar5);
        iVar5 = *(int *)(iVar5 + 0x110);
        bVar2 = bVar2 & bVar3;
        uVar8 = (uint)bVar6;
      } while (iVar5 != 0);
    }
    if (bVar2 != 0) {
LAB_1002b6e6:
      *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)((int)this + 0x110);
      *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)((int)this + 0x114);
      if (*(int *)((int)this + 0x110) != 0) {
        *(int *)(*(int *)((int)this + 0x110) + 0x10c) = param_2;
      }
      *(int *)((int)this + 0x110) = param_2;
      *(int **)((int)this + 0x114) = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      *(void **)(param_2 + 0x10c) = this;
      *(undefined1 *)(param_2 + 0x32) = 1;
      iVar5 = FUN_1002b4d1((int)this);
      if ((*(byte *)(iVar5 + 0x1b8) & 8) != 0) {
        *(int *)(iVar5 + 0x164) = *(int *)(iVar5 + 0x164) + 1;
      }
      iVar7 = 0;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x110)) {
        uVar8 = *(uint *)(iVar5 + 0x1b8);
        if (iVar7 == 0) {
          uVar8 = uVar8 | 0x30;
        }
        else if (iVar7 == 1) {
          uVar8 = uVar8 | 0x14;
        }
        else {
          uVar8 = uVar8 & 0xffffffdb | 0x10;
        }
        *(uint *)(iVar5 + 0x1b8) = uVar8;
        iVar7 = iVar7 + 1;
      }
      return 0;
    }
  }
  return 0x8876000a;
}

