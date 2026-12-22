/*
 * FUN_100853f4 at 100853f4
 * undefined __thiscall FUN_100853f4(void * this, undefined4 * param_1)
 * Address ranges: 100853f4-1008546b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100853f4(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_100cfca0(*(int *)((int)this + -0x7c) + 0x11c0);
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
    FUN_10082301((void *)((int)this + -0x3c),1,1);
  }
  FUN_1008f72b((void *)((int)this + -0xc0),param_1);
  return;
}

