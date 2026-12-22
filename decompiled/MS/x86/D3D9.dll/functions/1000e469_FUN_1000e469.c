/*
 * FUN_1000e469 at 1000e469
 * int __fastcall FUN_1000e469(int param_1, uint param_2)
 * Address ranges: 1000e469-1000e53c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1000e469(int param_1,uint param_2)

{
  void *this;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  uVar3 = 0;
  this = (void *)(param_1 + 0xb4);
  local_8 = 0;
  local_10 = this;
  local_c = param_2;
  uVar1 = FUN_1000feb7(this,param_2,0);
  if (uVar1 != *(uint *)(param_1 + 0xbc)) {
    iVar4 = *(int *)(param_1 + 0xb8);
    iVar2 = uVar1 * 0x20;
    if (((*(uint *)(iVar2 + iVar4) == param_2) && (*(int *)(iVar2 + 4 + iVar4) == 0)) &&
       (iVar2 = iVar4 + 0xc + iVar2, uVar3 = local_8, iVar2 != 0)) {
      return iVar2;
    }
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = 0;
  uVar3 = FUN_1000feb7(this,param_2,uVar3);
  iVar4 = uVar3 * 0x20;
  if (((uVar3 == *(uint *)(param_1 + 0xbc)) ||
      (iVar2 = *(int *)(param_1 + 0xb8), param_2 = local_c, *(uint *)(iVar4 + iVar2) != local_c)) ||
     (*(uint *)(iVar4 + 4 + iVar2) != local_8)) {
    FUN_1000fd8d(local_10,uVar3,param_2,local_8,&local_c,&local_20);
  }
  else {
    *(uint *)(iVar4 + 0xc + iVar2) = local_8;
    thunk_FUN_100d0aac(*(LPVOID *)(iVar4 + 0x10 + iVar2));
    *(undefined4 *)(iVar4 + 0x10 + iVar2) = 0;
    *(undefined4 *)(iVar4 + 0x14 + iVar2) = 0;
    *(undefined4 *)(iVar4 + 0x18 + iVar2) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xb8);
  thunk_FUN_100d0aac((LPVOID)0x0);
  return iVar4 + iVar2 + 0xc;
}

