/*
 * FUN_1000c2de at 1000c2de
 * undefined4 __thiscall FUN_1000c2de(void * this, int param_1, int param_2)
 * Address ranges: 1000c2de-1000c370
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000c2de(void *this,int param_1,int param_2)

{
  int *this_00;
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  
  this_00 = (int *)((int)this + -0x88);
  local_8 = this;
  FUN_10048f06(*(void **)((int)this + -0x48),this,(int)this_00);
  uVar1 = FUN_1000bcd6(this_00,param_1,param_2);
  local_18 = 0;
  local_14 = 0;
  local_10 = FUN_100222e3(this_00,*(uint *)((int)local_8 + -0x74),(byte)param_1);
  local_c = FUN_10022318(this_00,*(uint *)((int)local_8 + -0x70),(byte)param_1);
  (**(code **)(*this_00 + 8))(*(int *)((int)local_8 + -0x5c) * param_2 + param_1,&local_18);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)local_8 + -0x48) + 0x4a0));
  return uVar1;
}

