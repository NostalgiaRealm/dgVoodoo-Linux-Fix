/*
 * FUN_10023f43 at 10023f43
 * undefined __thiscall FUN_10023f43(void * this, int param_1)
 * Address ranges: 10023f43-10023fa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10023f43(void *this,int param_1)

{
  char cVar1;
  
  if (((*(int *)((int)this + 0xf4) != 0) &&
      ((*(uint *)(*(int *)((int)this + 0xf4) + 0x1b8) & 0x8000) != 0)) &&
     ((&DAT_1006c4a2)[*(int *)((int)this + 0x11c) * 0x230] != '\0')) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x118) + 0x5c))(*(undefined4 *)((int)this + 0xfc));
    if (cVar1 != '\0') {
      (**(code **)**(undefined4 **)((int)this + 0xf4))();
      FUN_10032f36(*(void **)((int)this + 0xf4),0,0,param_1);
    }
  }
  return;
}

