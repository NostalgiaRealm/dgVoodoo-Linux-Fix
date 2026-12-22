/*
 * FUN_10016d23 at 10016d23
 * undefined __fastcall FUN_10016d23(void * param_1)
 * Address ranges: 10016d23-10016fd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10016d23(void *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *this;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  void *local_8;
  
  local_c = (void *)0x0;
  local_8 = (void *)0x0;
  FUN_1001ce94(param_1,(int *)&local_c,(int *)&local_8);
  this = (void *)(-(uint)(local_c != (void *)0xffffffff) &
                 (int)param_1 + (int)local_c * 0x120 + 0x3580);
  uVar4 = -(uint)(local_8 != (void *)0xffffffff) & (int)param_1 + (int)local_8 * 0x120 + 0x3580;
  if (((this != (void *)0x0) && (uVar4 != 0)) &&
     (((*(char *)(uVar4 + 0x48) != '\0' && (*(uint *)(uVar4 + 0x28) < *(uint *)((int)this + 0x28)))
      || (*(uint *)(uVar4 + 0x2c) < *(uint *)((int)this + 0x2c))))) {
    if (*(int *)((int)this + 0xcc) == 0) {
      FUN_10028459(this,*(int *)((int)this + 0x28),*(undefined4 *)((int)this + 0x2c),
                   *(int *)((int)this + 0x30),*(char *)(*(int *)((int)param_1 + 4) + 0x54),
                   (int *)((int)this + 0xcc),(uint *)((int)this + 0xd0),(uint *)((int)this + 0xd4));
    }
    uVar4 = 0;
  }
  local_10 = *(int *)((int)param_1 + 0x31b8) + 1;
  if (this == (void *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = ~-(uint)(*(char *)((int)this + 0x48) != '\0') & (uint)this;
  }
  local_8 = this;
  if (uVar4 == 0) {
    local_c = (void *)0x0;
  }
  else {
    local_c = (void *)(-(uint)(*(char *)(uVar4 + 0x48) != '\0') & uVar4);
    if (local_c != (void *)0x0) {
      local_8 = local_c;
    }
  }
  if (local_14 == 0) {
    uVar2 = *(uint *)((int)param_1 + 0x31b8);
  }
  else {
    uVar2 = *(uint *)(local_14 + 0xc4);
  }
  if (local_c != (void *)0x0) {
    local_10 = *(uint *)((int)local_c + 0xc4);
  }
  FUN_1003d1b3(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x161c),&local_20,uVar2,0);
  FUN_1003d1b3(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x161c),&local_1c,local_10,0);
  if ((local_8 == (void *)0x0) || (*(char *)((int)local_8 + 0x48) == '\0')) {
    FUN_1003e892(*(int *)(*(int *)((int)param_1 + 0x3188) + 0x1344),2,&local_20,0,(int *)0x0);
    *(undefined4 *)((int)param_1 + 0x3218) = 0;
  }
  else {
    FUN_1003d1b3(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x1620),&local_18,
                 *(uint *)((int)local_8 + 0xd4),0);
    FUN_1003e892(*(int *)(*(int *)((int)param_1 + 0x3188) + 0x1344),2,&local_20,0,&local_18);
    *(undefined4 *)((int)param_1 + 0x3218) = *(undefined4 *)((int)local_8 + 0xd8);
    piVar1 = *(int **)((int)param_1 + 0x31e4);
    if (((*piVar1 == 0) || (piVar1[1] == 0)) && (piVar1[3] == 0)) {
      local_10 = 0x20;
    }
    else {
      local_10 = 0x10;
    }
    FUN_1003dd4b(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x1344),*(uint *)((int)local_8 + 0xcc)
                 ,0,0,local_10);
    if (*(int *)((int)local_8 + 0xd8) == 0x2d) {
      FUN_1003dd4b(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x1344),
                   *(uint *)((int)local_8 + 0xcc),1,0,local_10);
    }
  }
  uVar3 = 1;
  *(undefined4 *)((int)param_1 + 0x31f4) = 2;
  if (local_c != (void *)0x0) {
    FUN_1003dd4b(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x1344),*(uint *)((int)local_c + 0xb8)
                 ,0,0,4);
    *(undefined4 *)((int)param_1 + 0x31fc) = *(undefined4 *)((int)local_c + 200);
    uVar3 = *(undefined4 *)(uVar4 + 0x30);
  }
  uVar4 = local_14;
  if (local_14 != 0) {
    FUN_1003dd4b(*(void **)(*(int *)((int)param_1 + 0x3188) + 0x1344),*(uint *)(local_14 + 0xb8),0,0
                 ,4);
    *(undefined4 *)((int)param_1 + 0x31f8) = *(undefined4 *)(uVar4 + 200);
    uVar3 = *(undefined4 *)((int)this + 0x30);
  }
  *(undefined4 *)((int)param_1 + 0x321c) = uVar3;
  *(undefined4 *)((int)param_1 + 0x3220) = 0;
  *(undefined1 *)((int)param_1 + 0x3236) = 1;
  return;
}

