/*
 * FUN_100906d0 at 100906d0
 * undefined __thiscall FUN_100906d0(void * this, int param_1)
 * Address ranges: 100906d0-1009074c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100906d0(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)((int)this + 0xb8);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0xb4) + uVar2 * 4) == param_1) {
        if (uVar2 != 0xffffffff) {
          uVar2 = uVar2 + 1;
          if (uVar2 < uVar1) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0xb4) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0xb4) + uVar2 * 4);
              uVar2 = uVar2 + 1;
            } while (uVar2 < *(uint *)((int)this + 0xb8));
          }
          *(int *)((int)this + 0xb8) = *(int *)((int)this + 0xb8) + -1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if (*(int *)((int)this + 0xb8) == 0) {
    thunk_FUN_100d019c(DAT_100e02e4);
    DAT_100e02e4 = (LPVOID)0x0;
    DAT_100e49f4 = 0;
  }
  return;
}

