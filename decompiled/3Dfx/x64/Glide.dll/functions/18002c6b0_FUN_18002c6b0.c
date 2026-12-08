/*
 * FUN_18002c6b0 at 18002c6b0
 * undefined __fastcall FUN_18002c6b0(longlong param_1, undefined4 param_2, undefined1 param_3, undefined2 param_4)
 * Address ranges: 18002c6b0-18002c7c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c6b0(longlong param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_180026f94(param_1 + 0x34e8);
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005e620(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005e640((longlong)piVar1,0x18);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0x18;
      puVar4[2] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x2bU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar4 + 3) = param_2;
      *(undefined1 *)((longlong)puVar4 + 0x1c) = param_3;
      *(undefined2 *)(puVar4 + 4) = param_4;
      *puVar5 = 0;
      *puVar4 = FUN_18002c7c4;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005e770(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18002c7ad;
    }
    FUN_18005e770(piVar1);
    Sleep(100);
    FUN_18005e620(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_2;
  *(undefined1 *)((longlong)plVar3 + 0xc) = param_3;
  *(undefined2 *)(plVar3 + 2) = param_4;
  FUN_18002c7c4(plVar3);
LAB_18002c7ad:
  FUN_18005e770(piVar1);
  return;
}

