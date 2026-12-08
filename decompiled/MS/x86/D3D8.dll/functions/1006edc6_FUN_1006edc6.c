/*
 * FUN_1006edc6 at 1006edc6
 * undefined __thiscall FUN_1006edc6(void * this, undefined4 * param_1)
 * Address ranges: 1006edc6-1006ee3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006edc6(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_100ac9e0(*(int *)((int)this + -0x7c) + 0x11c0);
  if (*(int *)((int)this + -0x30) != 0) {
    uVar2 = 0;
    if (*(int *)((int)this + -0x9c) != 0) {
      do {
        uVar1 = 0;
        if (*(int *)((int)this + -0xa0) != 0) {
          do {
            (**(code **)(*(int *)((int)this + -0xc0) + 4))(uVar1,uVar2,1);
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)((int)this + -0xa0));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + -0x9c));
    }
    FUN_1006be5f((void *)((int)this + -0x3c),1,1);
  }
  FUN_100791c5((void *)((int)this + -0xc0),param_1);
  return;
}

