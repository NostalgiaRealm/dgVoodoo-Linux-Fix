/*
 * FUN_18001e5a8 at 18001e5a8
 * undefined __fastcall FUN_18001e5a8(longlong param_1, undefined8 * param_2)
 * Address ranges: 18001e5a8-18001e6de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e5a8(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_1e8 [55];
  
  FUN_1800187f4(param_1 + 0x3668);
  FUN_180060130(local_1e8,param_2,0x1af);
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,0x1b8);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0x1b8;
      puVar4[2] = param_1;
      FUN_180060130(puVar4 + 3,local_1e8,0x1af);
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x1ceU & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar4 = FUN_18001e6e0;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005e770(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18001e6c7;
    }
    FUN_18005e770(piVar1);
    Sleep(100);
    FUN_18005e620(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  FUN_180060130(plVar3 + 1,local_1e8,0x1af);
  FUN_18001e6e0(plVar3);
LAB_18001e6c7:
  FUN_18005e770(piVar1);
  return;
}

