/*
 * FUN_10029f07 at 10029f07
 * int __stdcall FUN_10029f07(int param_1)
 * Address ranges: 10029f07-10029fd8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10029f07(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 * 0x230;
  LOCK();
  piVar2 = &DAT_100e12ec + param_1 * 0x8c;
  iVar6 = *piVar2;
  iVar3 = *piVar2;
  *piVar2 = iVar6 + -1;
  UNLOCK();
  if (iVar6 + -1 == 0) {
    puVar1 = *(undefined4 **)(&DAT_100e14c8 + iVar5);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1002b571(puVar1);
      FUN_100d0aac(puVar1);
    }
    piVar2 = (int *)(&DAT_100e12e8)[param_1 * 0x8c];
    *(undefined4 *)(&DAT_100e14c8 + iVar5) = 0;
    iVar3 = 0;
    iVar4 = 0;
    iVar6 = 0x20;
    do {
      if (*(int **)((int)&DAT_100e12e8 + iVar4) == piVar2) {
        iVar3 = iVar3 + *(int *)((int)&DAT_100e12ec + iVar4);
      }
      iVar4 = iVar4 + 0x230;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 0xc))();
      (**(code **)(*(int *)(&DAT_100e12e8)[param_1 * 0x8c] + 4))();
    }
    (&DAT_100e12e8)[param_1 * 0x8c] = 0;
    thunk_FUN_100d0aac(*(LPVOID *)(&DAT_100e14f0 + iVar5));
    *(undefined4 *)(&DAT_100e14f0 + iVar5) = 0;
    *(undefined4 *)(&DAT_100e14f4 + iVar5) = 0;
    *(undefined4 *)(&DAT_100e14f8 + iVar5) = 0;
    thunk_FUN_100d0aac(*(LPVOID *)(&DAT_100e14fc + iVar5));
    *(undefined4 *)(&DAT_100e14fc + iVar5) = 0;
    *(undefined4 *)(&DAT_100e1500 + iVar5) = 0;
    *(undefined4 *)(&DAT_100e1504 + iVar5) = 0;
    iVar3 = FUN_1000fd76((undefined4 *)(&DAT_100e1508 + iVar5));
  }
  return iVar3;
}

