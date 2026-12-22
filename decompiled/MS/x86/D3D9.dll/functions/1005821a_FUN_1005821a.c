/*
 * FUN_1005821a at 1005821a
 * undefined __thiscall FUN_1005821a(void * this, float param_1, undefined1 param_2)
 * Address ranges: 1005821a-10058274
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005821a(void *this,float param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*(int *)this + 0xec))(0);
  iVar2 = (int)param_1;
  *(undefined1 *)((int)this + 0xe8c) = param_2;
  *(float *)((int)this + 0xe88) = param_1;
  if (iVar2 < 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = 8;
    if (iVar2 < 9) {
      iVar1 = iVar2;
    }
  }
  *(int *)((int)this + 0x6948) = iVar1;
  *(undefined1 *)((int)this + 0xf671) = 1;
  *(int *)((int)this + 0x5198) = iVar1;
  *(undefined1 *)((int)this + 0xf694) = 1;
  return;
}

