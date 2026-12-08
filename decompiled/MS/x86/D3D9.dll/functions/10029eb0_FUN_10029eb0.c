/*
 * FUN_10029eb0 at 10029eb0
 * undefined __stdcall FUN_10029eb0(int param_1)
 * Address ranges: 10029eb0-10029f82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029eb0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x228;
  LOCK();
  piVar2 = &DAT_100e02ec + param_1 * 0x8a;
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 == 1) {
    puVar1 = *(undefined4 **)(&DAT_100e04c0 + iVar5);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1002b607(puVar1);
      FUN_100d019c(puVar1);
    }
    piVar2 = (int *)(&DAT_100e02e8)[param_1 * 0x8a];
    *(undefined4 *)(&DAT_100e04c0 + iVar5) = 0;
    iVar4 = 0;
    uVar3 = 0;
    do {
      if ((int *)(&DAT_100e02e8)[uVar3 * 0x8a] == piVar2) {
        iVar4 = iVar4 + (&DAT_100e02ec)[uVar3 * 0x8a];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x20);
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 0xc))();
      (**(code **)(*(int *)(&DAT_100e02e8)[param_1 * 0x8a] + 4))();
    }
    (&DAT_100e02e8)[param_1 * 0x8a] = 0;
    thunk_FUN_100d019c(*(LPVOID *)(&DAT_100e04e8 + iVar5));
    *(undefined4 *)(&DAT_100e04e8 + iVar5) = 0;
    *(undefined4 *)(&DAT_100e04ec + iVar5) = 0;
    *(undefined4 *)(&DAT_100e04f0 + iVar5) = 0;
    thunk_FUN_100d019c(*(LPVOID *)(&DAT_100e04f4 + iVar5));
    *(undefined4 *)(&DAT_100e04f4 + iVar5) = 0;
    *(undefined4 *)(&DAT_100e04f8 + iVar5) = 0;
    *(undefined4 *)(&DAT_100e04fc + iVar5) = 0;
    FUN_1000fd00((undefined4 *)(&DAT_100e0500 + iVar5));
  }
  return;
}

