/*
 * FUN_1009d2dc at 1009d2dc
 * undefined __fastcall FUN_1009d2dc(LPVOID param_1)
 * Address ranges: 1009d2dc-1009d2f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d2dc(LPVOID param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  undefined4 uStack_8;
  
  LOCK();
  piVar1 = (int *)((int)param_1 + 0x78);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)((int)param_1 + 0x74) + iVar2 + -1 != 0) {
    return;
  }
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),
               (byte)(*(uint *)(*(int *)((int)param_1 + 0x80) + 0xdd0) >> 2) & 1);
  if ((*(int *)((int)param_1 + 0x8c) == 0) && (*(int *)((int)param_1 + 0x88) == 0)) {
    this = *(void **)((int)param_1 + 0x80);
    FUN_10092500(this,(int)param_1);
    FUN_1000703c(this,(int)param_1);
  }
  else {
    FUN_10092500(*(void **)((int)param_1 + 0x80),(int)param_1);
  }
  FUN_100125dc((int)param_1);
  if (param_1 != (LPVOID)0x0) {
    FUN_1009d2bc(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

