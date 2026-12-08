/*
 * FUN_18001ce20 at 18001ce20
 * undefined __fastcall FUN_18001ce20(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18001ce20-18001cf61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ce20(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_18001932c(param_1 + 0x3668);
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005fd20(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18001cf0b:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    *(undefined4 *)(plVar3 + 1) = param_2;
    *(undefined4 *)((longlong)plVar3 + 0xc) = param_3;
    *(undefined4 *)(plVar3 + 2) = param_4;
    *(undefined4 *)((longlong)plVar3 + 0x14) = param_5;
    FUN_18001cf64(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005fd40((longlong)piVar1,0x18);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005fe70(piVar1);
      Sleep(100);
      FUN_18005fd20(piVar1);
      goto LAB_18001cf0b;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 0x18;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x2fU & 0xfffffffffffffff8);
    puVar4[2] = param_1;
    *(undefined4 *)(puVar4 + 3) = param_2;
    *(undefined4 *)((longlong)puVar4 + 0x1c) = param_3;
    *(undefined4 *)(puVar4 + 4) = param_4;
    *(undefined4 *)((longlong)puVar4 + 0x24) = param_5;
    *puVar5 = 0;
    *puVar4 = FUN_18001cf64;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005fe70(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18001cf38;
    }
  }
  FUN_18005fe70(piVar1);
LAB_18001cf38:
  *(undefined4 *)(param_1 + 0xd848) = param_2;
  *(undefined4 *)(param_1 + 0xd84c) = param_3;
  *(undefined4 *)(param_1 + 0xd850) = param_4;
  *(undefined4 *)(param_1 + 0xd854) = param_5;
  return;
}

