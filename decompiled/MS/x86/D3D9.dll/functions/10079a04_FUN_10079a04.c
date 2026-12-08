/*
 * FUN_10079a04 at 10079a04
 * undefined __thiscall FUN_10079a04(void * this, char param_1)
 * Address ranges: 10079a04-10079a72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10079a04(void *this,char param_1)

{
  int *this_00;
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if ((*(int *)((int)this + -0x60) != 0) && (*(char *)((int)this + -0x4c) != param_1)) {
    uVar1 = 0;
    *(char *)((int)this + -0x4c) = param_1;
    if (*(int *)((int)this + -100) != 0) {
      this_00 = (int *)((int)this + -0x88);
      do {
        local_14 = 0;
        local_10 = local_14;
        local_c = FUN_1008f803(this_00,*(uint *)((int)this + -0x74),0);
        local_8 = FUN_1008f838(this_00,*(uint *)((int)this + -0x70),0);
        (**(code **)(*this_00 + 0xc))(*(int *)((int)this + -0x5c) * uVar1,&local_14);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)this + -100));
    }
  }
  return;
}

