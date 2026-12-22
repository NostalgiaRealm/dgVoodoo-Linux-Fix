/*
 * FUN_1000564e at 1000564e
 * undefined __thiscall FUN_1000564e(void * this, int param_1, int param_2)
 * Address ranges: 1000564e-100057a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000564e(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  while (*(int *)(param_1 + iVar1 * 4) == (&DAT_10052220)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) {
      uVar2 = 0;
      if (*(int *)((int)this + 0x1c) != 0) {
        do {
          if (*(int *)(*(int *)((int)this + 0x18) + uVar2 * 4) == param_2) {
            if (uVar2 == 0xffffffff) {
              return;
            }
            while (uVar2 = uVar2 + 1, uVar2 < *(uint *)((int)this + 0x1c)) {
              *(undefined4 *)(*(int *)((int)this + 0x18) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x18) + uVar2 * 4);
            }
            *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
            return;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)((int)this + 0x1c));
      }
      return;
    }
  }
  iVar1 = 0;
  while (*(int *)(param_1 + iVar1 * 4) == (&DAT_10052230)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) {
      uVar2 = 0;
      if (*(int *)((int)this + 0x28) == 0) {
        return;
      }
      do {
        if (*(int *)(*(int *)((int)this + 0x24) + uVar2 * 4) == param_2) {
          if (uVar2 == 0xffffffff) {
            return;
          }
          while (uVar2 = uVar2 + 1, uVar2 < *(uint *)((int)this + 0x28)) {
            *(undefined4 *)(*(int *)((int)this + 0x24) + -4 + uVar2 * 4) =
                 *(undefined4 *)(*(int *)((int)this + 0x24) + uVar2 * 4);
          }
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 0x28));
      return;
    }
  }
  iVar1 = 0;
  while (*(int *)(param_1 + iVar1 * 4) == (&DAT_10052240)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) {
      uVar2 = 0;
      if (*(int *)((int)this + 0x34) == 0) {
        return;
      }
      do {
        if (*(int *)(*(int *)((int)this + 0x30) + uVar2 * 4) == param_2) {
          if (uVar2 == 0xffffffff) {
            return;
          }
          while (uVar2 = uVar2 + 1, uVar2 < *(uint *)((int)this + 0x34)) {
            *(undefined4 *)(*(int *)((int)this + 0x30) + -4 + uVar2 * 4) =
                 *(undefined4 *)(*(int *)((int)this + 0x30) + uVar2 * 4);
          }
          *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 0x34));
      return;
    }
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != (&DAT_10052250)[iVar1]) {
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  uVar2 = 0;
  if (*(int *)((int)this + 0x40) == 0) {
    return;
  }
  do {
    if (*(int *)(*(int *)((int)this + 0x3c) + uVar2 * 4) == param_2) {
      if (uVar2 == 0xffffffff) {
        return;
      }
      while (uVar2 = uVar2 + 1, uVar2 < *(uint *)((int)this + 0x40)) {
        *(undefined4 *)(*(int *)((int)this + 0x3c) + -4 + uVar2 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x3c) + uVar2 * 4);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -1;
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < *(uint *)((int)this + 0x40));
  return;
}

