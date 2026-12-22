/*
 * FUN_10049bd5 at 10049bd5
 * undefined __thiscall FUN_10049bd5(void * this, float param_1, undefined1 param_2)
 * Address ranges: 10049bd5-10049c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10049bd5(void *this,float param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*(int *)this + 0xc0))(0);
  iVar2 = (int)param_1;
  *(undefined1 *)((int)this + 0x574) = param_2;
  *(float *)((int)this + 0x570) = param_1;
  if (iVar2 < 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = 8;
    if (iVar2 < 9) {
      iVar1 = iVar2;
    }
  }
  *(int *)((int)this + 0x4cd8) = iVar1;
  *(undefined1 *)((int)this + 0xd981) = 1;
  *(int *)((int)this + 0x4738) = iVar1;
  *(undefined1 *)((int)this + 0xd9a4) = 1;
  return;
}

