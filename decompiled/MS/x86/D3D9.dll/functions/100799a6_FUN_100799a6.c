/*
 * FUN_100799a6 at 100799a6
 * undefined __thiscall FUN_100799a6(void * this, undefined4 * param_1)
 * Address ranges: 100799a6-10079a03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100799a6(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + -0x14) != 0) {
    uVar2 = 0;
    if (*(int *)((int)this + -100) != 0) {
      do {
        uVar1 = 0;
        if (*(int *)((int)this + -0x68) != 0) {
          do {
            (**(code **)(*(int *)((int)this + -0x88) + 4))(uVar1,uVar2,1);
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(uint *)((int)this + -0x68));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + -100));
    }
    FUN_10077bc8((void *)((int)this + -0x20),1,1);
  }
  FUN_1008f61d((void *)((int)this + -0x88),param_1);
  return;
}

