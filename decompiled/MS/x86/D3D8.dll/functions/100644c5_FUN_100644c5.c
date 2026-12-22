/*
 * FUN_100644c5 at 100644c5
 * undefined __thiscall FUN_100644c5(void * this, char param_1)
 * Address ranges: 100644c5-1006453c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100644c5(void *this,char param_1)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if ((*(int *)((int)this + -0x60) != 0) && (*(char *)((int)this + -0x4c) != param_1)) {
    uVar1 = 0;
    *(char *)((int)this + -0x4c) = param_1;
    if (*(int *)((int)this + -100) != 0) {
      do {
        local_14 = 0;
        local_10 = 0;
        local_c = FUN_100797e8((void *)((int)this + -0x88),*(uint *)((int)this + -0x74),0);
        local_8 = FUN_1007981d((void *)((int)this + -0x88),*(uint *)((int)this + -0x70),0);
        (**(code **)(*(int *)((int)this + -0x88) + 0xc))
                  (*(int *)((int)this + -0x5c) * uVar1,&local_14);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)((int)this + -100));
    }
  }
  return;
}

