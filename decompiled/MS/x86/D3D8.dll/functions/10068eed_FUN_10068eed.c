/*
 * FUN_10068eed at 10068eed
 * undefined __fastcall FUN_10068eed(int param_1)
 * Address ranges: 10068eed-100690ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10068eed(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_c [2];
  
  if (*(int *)(param_1 + 0x1cf20) != 0) {
    local_c[0] = param_1;
    FUN_10066cbe((undefined4 *)(param_1 + 0x1d04c));
    FUN_100ad570(*(int *)(param_1 + 0x1cf24) + 0x11c0);
    FUN_100994d2((void *)(*(int *)(*(int *)(param_1 + 0x1cf24) + 0x1344) + 4),'\0');
    FUN_1009c412(*(void **)(param_1 + 0x1cf20),*(int **)(param_1 + 0x1d064));
    *(undefined4 *)(param_1 + 0x1d064) = 0;
    FUN_1009871b(*(void **)(*(int *)(param_1 + 0x1cf24) + 0x1618),*(uint *)(param_1 + 0x1d068),1,
                 (int *)0x0,0,0);
    FUN_1009c412(*(void **)(param_1 + 0x1cf20),*(int **)(param_1 + 0x1cf28));
    *(undefined4 *)(param_1 + 0x1cf28) = 0;
    FUN_10067379(param_1);
    if (*(void **)(param_1 + 0x1cf9c) != (void *)0x0) {
      FUN_10031ad0(*(void **)(param_1 + 0x1cf9c),1);
    }
    *(undefined4 *)(param_1 + 0x1cf9c) = 0;
    if (*(void **)(param_1 + 0x1cfa0) != (void *)0x0) {
      FUN_10031ad0(*(void **)(param_1 + 0x1cfa0),1);
    }
    *(undefined4 *)(param_1 + 0x1cfa0) = 0;
    local_c[0] = *(int *)(param_1 + 0x1d044);
    if (local_c[0] != 0) {
      FUN_1009d2c0((void *)(*(int *)(param_1 + 0x1cf24) + 0x1680),local_c);
    }
    uVar2 = 0;
    do {
      local_c[0] = *(int *)(param_1 + 0x1cfa4 + uVar2 * 4);
      if (local_c[0] != 0) {
        FUN_1009d2c0((void *)(*(int *)(param_1 + 0x1cf24) + 0x1680),local_c);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x28);
    local_c[0] = *(int *)(param_1 + 0x1cf2c);
    FUN_1009d222((void *)(*(int *)(param_1 + 0x1cf24) + 0x1680),local_c);
    if (*(uint *)(param_1 + 0x1cf2c) != 0) {
      FUN_1009f7c2(*(void **)(*(int *)(param_1 + 0x1cf20) + 0x176c0),*(uint *)(param_1 + 0x1cf2c),
                   (undefined *)0x0,'\x01');
    }
    (**(code **)(**(int **)(param_1 + 0x1cf2c) + 8))(*(int **)(param_1 + 0x1cf2c));
    *(undefined4 *)(param_1 + 0x1cf2c) = 0;
    FUN_100674a5(param_1);
    piVar1 = (int *)(*(int *)(param_1 + 0x1cf20) + 0x49c);
    LOCK();
    if (param_1 == *piVar1) {
      *piVar1 = 0;
    }
    UNLOCK();
    FUN_100a548c(*(void **)(param_1 + 0x1cf20),*(int *)(param_1 + 0x34));
    FUN_10092cb6(*(int **)(param_1 + 0x1cf20));
    *(undefined4 *)(param_1 + 0x1cf20) = 0;
    CloseHandle(*(HANDLE *)(param_1 + 0x1d080));
    *(undefined4 *)(param_1 + 0x1d080) = 0;
  }
  return;
}

