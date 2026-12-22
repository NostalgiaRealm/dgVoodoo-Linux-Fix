/*
 * FUN_1007ea32 at 1007ea32
 * undefined __fastcall FUN_1007ea32(int param_1)
 * Address ranges: 1007ea32-1007ebf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007ea32(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_c [2];
  
  if (*(int *)(param_1 + 0x1cf20) != 0) {
    local_c[0] = param_1;
    FUN_1007c803((undefined4 *)(param_1 + 0x1d04c));
    FUN_100cfca0(*(int *)(param_1 + 0x1cf24) + 0x11c0);
    FUN_100bb91a((void *)(*(int *)(*(int *)(param_1 + 0x1cf24) + 0x1344) + 4),'\0');
    FUN_100be85a(*(void **)(param_1 + 0x1cf20),*(int **)(param_1 + 0x1d064));
    *(undefined4 *)(param_1 + 0x1d064) = 0;
    FUN_100babbc(*(void **)(*(int *)(param_1 + 0x1cf24) + 0x1618),*(uint *)(param_1 + 0x1d068),1,
                 (int *)0x0,0,0);
    FUN_100be85a(*(void **)(param_1 + 0x1cf20),*(int **)(param_1 + 0x1cf28));
    *(undefined4 *)(param_1 + 0x1cf28) = 0;
    FUN_1007cebe(param_1);
    if (*(void **)(param_1 + 0x1cf9c) != (void *)0x0) {
      FUN_1003c110(*(void **)(param_1 + 0x1cf9c),1);
    }
    *(undefined4 *)(param_1 + 0x1cf9c) = 0;
    if (*(void **)(param_1 + 0x1cfa0) != (void *)0x0) {
      FUN_1003c110(*(void **)(param_1 + 0x1cfa0),1);
    }
    *(undefined4 *)(param_1 + 0x1cfa0) = 0;
    local_c[0] = *(int *)(param_1 + 0x1d044);
    if (local_c[0] != 0) {
      FUN_100bf708((void *)(*(int *)(param_1 + 0x1cf24) + 0x1680),local_c);
    }
    uVar2 = 0;
    do {
      local_c[0] = *(int *)(param_1 + 0x1cfa4 + uVar2 * 4);
      if (local_c[0] != 0) {
        FUN_100bf708((void *)(*(int *)(param_1 + 0x1cf24) + 0x1680),local_c);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x28);
    local_c[0] = *(int *)(param_1 + 0x1cf2c);
    FUN_100bf66a((void *)(*(int *)(param_1 + 0x1cf24) + 0x1680),local_c);
    if (*(uint *)(param_1 + 0x1cf2c) != 0) {
      FUN_100c1c01(*(void **)(*(int *)(param_1 + 0x1cf20) + 0x176c0),*(uint *)(param_1 + 0x1cf2c),
                   (undefined *)0x0,'\x01');
    }
    (**(code **)(**(int **)(param_1 + 0x1cf2c) + 8))(*(int **)(param_1 + 0x1cf2c));
    *(undefined4 *)(param_1 + 0x1cf2c) = 0;
    FUN_1007cfea(param_1);
    piVar1 = (int *)(*(int *)(param_1 + 0x1cf20) + 0x49c);
    LOCK();
    if (param_1 == *piVar1) {
      *piVar1 = 0;
    }
    UNLOCK();
    FUN_100c7bbf(*(void **)(param_1 + 0x1cf20),*(int *)(param_1 + 0x34));
    FUN_100b4d37(*(int **)(param_1 + 0x1cf20));
    *(undefined4 *)(param_1 + 0x1cf20) = 0;
    CloseHandle(*(HANDLE *)(param_1 + 0x1d080));
    *(undefined4 *)(param_1 + 0x1d080) = 0;
  }
  return;
}

