/*
 * FUN_100117f1 at 100117f1
 * undefined __fastcall FUN_100117f1(uint param_1)
 * Address ranges: 100117f1-10011a11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100117f1(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_c [2];
  
  if (*(int *)(param_1 + 0xcf20) != 0) {
    local_c[0] = param_1;
    FUN_1000f1f3((undefined4 *)(param_1 + 0xd04c));
    local_c[0] = 0;
    if (*(int *)(param_1 + 0xd08c) != 0) {
      do {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0xd084) + local_c[0] * 0x50 + 0x40);
        FUN_1000f112((int *)(param_1 + 0xd084),(int *)*puVar2,puVar2[1],(void *)puVar2[2]);
        local_c[0] = local_c[0] + 1;
      } while (local_c[0] < *(uint *)(param_1 + 0xd08c));
    }
    *(undefined4 *)(param_1 + 0xd08c) = 0;
    FUN_10060530(*(int *)(param_1 + 0xcf24) + 0x11c0);
    FUN_10052c07((void *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 4),'\0');
    FUN_1004b633(*(void **)(param_1 + 0xcf20),*(int **)(param_1 + 0xd064));
    *(undefined4 *)(param_1 + 0xd064) = 0;
    FUN_1004bfd9(*(void **)(*(int *)(param_1 + 0xcf24) + 0x1618),*(uint *)(param_1 + 0xd068),1,
                 (int *)0x0,0,0);
    FUN_1004b633(*(void **)(param_1 + 0xcf20),*(int **)(param_1 + 0xcf28));
    *(undefined4 *)(param_1 + 0xcf28) = 0;
    FUN_1000f8ec(param_1);
    puVar2 = *(undefined4 **)(param_1 + 0xcf9c);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_1004f6f0(puVar2);
      FUN_10061061(puVar2);
    }
    puVar2 = *(undefined4 **)(param_1 + 0xcfa0);
    *(undefined4 *)(param_1 + 0xcf9c) = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_1004f6f0(puVar2);
      FUN_10061061(puVar2);
    }
    *(undefined4 *)(param_1 + 0xcfa0) = 0;
    local_c[0] = *(uint *)(param_1 + 0xd044);
    if (local_c[0] != 0) {
      FUN_1004eded((void *)(*(int *)(param_1 + 0xcf24) + 0x1680),(int *)local_c);
    }
    uVar3 = 0;
    do {
      local_c[0] = *(uint *)(param_1 + 0xcfa4 + uVar3 * 4);
      if (local_c[0] != 0) {
        FUN_1004eded((void *)(*(int *)(param_1 + 0xcf24) + 0x1680),(int *)local_c);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x28);
    local_c[0] = *(uint *)(param_1 + 0xcf2c);
    FUN_1004ed4f((void *)(*(int *)(param_1 + 0xcf24) + 0x1680),(int *)local_c);
    if (*(uint *)(param_1 + 0xcf2c) != 0) {
      FUN_1005017a(*(void **)(*(int *)(param_1 + 0xcf20) + 0x176c0),*(uint *)(param_1 + 0xcf2c),
                   (undefined *)0x0,'\x01');
    }
    (**(code **)(**(int **)(param_1 + 0xcf2c) + 8))(*(int **)(param_1 + 0xcf2c));
    *(undefined4 *)(param_1 + 0xcf2c) = 0;
    FUN_1000fa18(param_1);
    puVar1 = (uint *)(*(int *)(param_1 + 0xcf20) + 0x49c);
    LOCK();
    if (param_1 == *puVar1) {
      *puVar1 = 0;
    }
    UNLOCK();
    FUN_10051ce4(*(void **)(param_1 + 0xcf20),*(int *)(param_1 + 0x34));
    FUN_10046399(*(int **)(param_1 + 0xcf20));
    *(undefined4 *)(param_1 + 0xcf20) = 0;
    CloseHandle(*(HANDLE *)(param_1 + 0xd080));
    *(undefined4 *)(param_1 + 0xd080) = 0;
  }
  return;
}

