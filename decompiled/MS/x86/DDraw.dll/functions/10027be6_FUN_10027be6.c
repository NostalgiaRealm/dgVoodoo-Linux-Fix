/*
 * FUN_10027be6 at 10027be6
 * undefined4 __thiscall FUN_10027be6(void * this, int param_1)
 * Address ranges: 10027be6-10027fcd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10027be6(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_ECX;
  int extraout_EDX;
  undefined4 uVar10;
  bool bVar11;
  uint *local_8;
  
  bVar11 = false;
  bVar4 = true;
  iVar1 = *(int *)(param_1 + 4);
  uVar9 = *(uint *)(iVar1 + 0x68);
  uVar2 = *(uint *)(iVar1 + 4);
  uVar5 = uVar9 & 0x400008;
  if ((uVar2 & 0x20006) == 0x20000) {
    if (((uVar9 & 8) != 0) && ((*(uint *)(iVar1 + 0x6c) & 0x200) == 0)) {
      iVar6 = 1 << ((char)*(undefined4 *)(iVar1 + 0x18) - 1U & 0x1f);
      bVar11 = (uVar9 & 0x2001) == 0;
      *(int *)(iVar1 + 0xc) = iVar6;
      *(int *)(iVar1 + 8) = iVar6;
      *(uint *)(iVar1 + 4) = uVar2 | 6;
    }
    if (!bVar11) {
      return 0x88760064;
    }
  }
  else {
    if (((byte)uVar2 & 6) != 6) {
      return 0x80070057;
    }
    if ((*(uint *)(iVar1 + 0x6c) & 0x200) == 0) {
      uVar7 = *(uint *)(iVar1 + 0xc);
      if (uVar7 == 0) {
        return 0x80070057;
      }
      uVar3 = *(uint *)(iVar1 + 8);
      if (uVar3 == 0) {
        return 0x80070057;
      }
      if (0x4000 < uVar7) {
        return 0x80070057;
      }
      if (0x4000 < uVar3) {
        return 0x80070057;
      }
      if (uVar5 == 0x400008) {
        if ((uVar2 & 0x20000) == 0) {
          iVar6 = 0;
          *(uint *)(iVar1 + 4) = uVar2 | 0x20000;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          if (uVar7 < uVar3) {
            uVar7 = uVar3;
          }
          do {
            iVar6 = iVar6 + 1;
            uVar7 = uVar7 >> 1;
          } while (uVar7 != 0);
          *(int *)(iVar1 + 0x18) = iVar6;
        }
      }
      else {
        if ((uVar5 != 0x400000) && (uVar5 != 0)) {
          return 0x80070057;
        }
        if ((uVar2 & 0x20000) != 0) {
          return 0x88760064;
        }
      }
    }
    else {
      if ((*(uint *)(iVar1 + 0x6c) & 0xfc00) == 0) {
        return 0x88760064;
      }
      if ((uVar9 & 8) == 0) {
        return 0x88760064;
      }
      uVar10 = FUN_100031d5(*(uint *)(iVar1 + 0xc));
      if ((char)uVar10 == '\0') {
        return 0x80070057;
      }
      uVar10 = FUN_100031d5(*(uint *)(iVar1 + 8));
      if ((char)uVar10 == '\0') {
        return 0x80070057;
      }
      if (0x4000 < *(uint *)(iVar1 + 0xc)) {
        return 0x80070057;
      }
      if (0x4000 < *(uint *)(iVar1 + 8)) {
        return 0x80070057;
      }
      if ((uVar2 & 0x20000) == 0) {
        *(undefined4 *)(iVar1 + 0x18) = 1;
      }
      *(uint *)(iVar1 + 0x6c) =
           *(uint *)(param_1 + 0x14) & 0x400 | *(uint *)(iVar1 + 0x6c) & 0xfffe03ff;
    }
  }
  local_8 = (uint *)(iVar1 + 8);
  if (((((*(int *)(param_1 + 0x10) != 0) && (uVar5 == 0x400008)) &&
       ((*(uint *)(iVar1 + 4) & 0x20000) != 0)) &&
      ((*(int *)(iVar1 + 0x18) != 1 && (*(int *)(iVar1 + 0x10) != 0)))) &&
     (*(int *)(param_1 + 0xc) != 0)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  uVar2 = *(uint *)(iVar1 + 0x18);
  uVar7 = uVar2;
  if (uVar2 == 0) {
    uVar7 = 1;
  }
  uVar7 = ~((1 << ((char)uVar7 - 1U & 0x1f)) - 1U);
  if (((*(uint *)(iVar1 + 0xc) & uVar7) == 0) && ((*(uint *)(iVar1 + 8) & uVar7) == 0)) {
    return 0x80070057;
  }
  if (0x10 < uVar2) {
    return 0x80070057;
  }
  uVar10 = 0x88760091;
  if ((*(uint *)(iVar1 + 4) & 0x1000) == 0) {
    uVar9 = *(uint *)(&DAT_1006a4bc + *(int *)((int)this + 0x11c) * 0xa4);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x1000;
    uVar8 = FUN_10031845(this,uVar9,iVar1);
    *(undefined4 *)(param_1 + 0x1c) = uVar8;
  }
  else if (((uVar9 & 0x2001) == 0) || ((*(byte *)(iVar1 + 0x4c) & 4) == 0)) {
    *(undefined4 *)(iVar1 + 0x48) = 0x20;
    uVar9 = FUN_100318e7(this,iVar1);
    *(uint *)(param_1 + 0x1c) = uVar9;
    if (uVar9 == 0xffffffff) {
      iVar6 = FUN_10031a0e(iVar1);
      if (iVar6 == -1) goto LAB_10027f27;
      if (*(int *)(param_1 + 8) == 0) {
        uVar9 = *(uint *)(iVar1 + 0x68);
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(uint *)(iVar1 + 0x68) = uVar9 & 0xcfffb7ff | 0x800;
      }
      if (*(int *)(param_1 + 0xc) != 0) goto LAB_10027f27;
      *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) | 0x800;
      *(int *)(param_1 + 0x1c) = iVar6;
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
    if ((*(byte *)(iVar1 + 0x4c) & 4) != 0) {
      uVar10 = 0x80070057;
      uVar8 = FUN_100031d5(*(uint *)(iVar1 + 0xc));
      if (((char)uVar8 == '\0') || (uVar8 = FUN_100031d5(*local_8), (char)uVar8 == '\0')) {
        bVar4 = false;
      }
      iVar6 = FUN_10031065(iVar1);
      if ((((*(uint *)(iVar1 + 0xc) & iVar6 - 1U) != 0) ||
          (iVar6 = FUN_100310a5(extraout_ECX), (*local_8 & iVar6 - 1U) != 0)) ||
         ((uVar5 != 0 &&
          (((uVar5 != 0x400008 || ((*(uint *)(iVar1 + 4) & 0x20000) == 0)) || (!bVar4)))))) {
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      }
    }
  }
LAB_10027f27:
  if (*(int *)(param_1 + 0x1c) == -1) {
    return uVar10;
  }
  iVar6 = FUN_10031c5b(iVar1);
  if (((*(uint *)(iVar1 + 0x4c) >> 2 & 1) == 0) ||
     (uVar10 = FUN_100310e6(iVar1), iVar6 = extraout_EDX, (char)uVar10 == '\0')) {
    iVar1 = *(int *)(param_1 + 4);
    uVar9 = *(uint *)(param_1 + 0x10) & 0xfff7ffff;
    *(uint *)(param_1 + 0x10) = uVar9;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfff7ffff;
    if (uVar9 == 0) {
      return 0;
    }
    if ((uVar9 != 0x808) && (uVar9 != 8)) {
      return 0x80070057;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    if (uVar9 != 8) {
      return 0x80070057;
    }
    if (iVar6 == *(int *)(iVar1 + 0x10)) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x10);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffff7;
    uVar9 = uVar9 & 0xfffffff7;
    *(uint *)(param_1 + 0x10) = uVar9;
    if (uVar9 == 0) {
      return 0;
    }
    if ((uVar9 != 0x80800) && (uVar9 != 0x80000)) {
      return 0x80070057;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    if (uVar9 != 0x80000) {
      return 0x80070057;
    }
    if (extraout_EDX == *(int *)(iVar1 + 0x10)) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  if (iVar1 == 0) {
    return 0;
  }
  return 0x80070057;
}

