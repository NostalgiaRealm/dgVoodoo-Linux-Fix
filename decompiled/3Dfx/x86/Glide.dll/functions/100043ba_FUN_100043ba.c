/*
 * FUN_100043ba at 100043ba
 * bool __fastcall FUN_100043ba(undefined4 param_1, uint param_2, undefined4 param_3, undefined1 param_4, undefined4 param_5, int param_6)
 * Address ranges: 100043ba-10004457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall
FUN_100043ba(uint param_1,uint param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5,
            int param_6)

{
  int *piVar1;
  char cVar2;
  undefined *this;
  int iVar3;
  undefined1 local_10 [4];
  char *local_c;
  uint local_8;
  
  local_10[0] = 1;
  local_c = "3DfxSpl.dll";
  local_8 = param_1;
  this = FUN_10013102();
  this[0x3d] = 1;
  piVar1 = (int *)(this + 0x34);
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (iVar3 == 0) {
    cVar2 = FUN_100132c1((int)this);
    if ((cVar2 != '\0') && (*(int *)(this + 0x30) == 0)) {
      iVar3 = FUN_10013469(this,0,local_8,param_2,param_3,0,param_4,param_6,0,local_10);
      goto LAB_10004421;
    }
  }
  iVar3 = 0;
LAB_10004421:
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  this[0x3d] = 0;
  if (iVar3 != 0) {
    FUN_10050e4f(&DAT_1005a764,0,0x30);
    DAT_1005a78c = 1;
    DAT_1005a788 = 1;
  }
  return iVar3 != 0;
}

