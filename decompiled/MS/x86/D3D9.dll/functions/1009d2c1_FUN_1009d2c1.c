/*
 * FUN_1009d2c1 at 1009d2c1
 * undefined __fastcall FUN_1009d2c1(LPVOID param_1)
 * Address ranges: 1009d2c1-1009d2d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d2c1(LPVOID param_1)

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
  FUN_10003f34((void *)((int)&uStack_8 + 3),
               (byte)(*(uint *)(*(int *)((int)param_1 + 0x80) + 0xdd0) >> 2) & 1);
  if ((*(int *)((int)param_1 + 0x8c) == 0) && (*(int *)((int)param_1 + 0x88) == 0)) {
    this = *(void **)((int)param_1 + 0x80);
    FUN_10092409(this,(int)param_1);
    FUN_100070b9(this,(int)param_1);
  }
  else {
    FUN_10092409(*(void **)((int)param_1 + 0x80),(int)param_1);
  }
  FUN_10012524((int)param_1);
  FUN_1009d2a1(param_1);
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

