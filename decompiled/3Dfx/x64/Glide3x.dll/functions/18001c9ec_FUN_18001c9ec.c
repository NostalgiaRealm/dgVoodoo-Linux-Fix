/*
 * FUN_18001c9ec at 18001c9ec
 * undefined1 __fastcall FUN_18001c9ec(longlong param_1, int param_2)
 * Address ranges: 18001c9ec-18001cb0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18001c9ec(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((((param_2 != 0x17) && (param_2 != 0x1d)) && (param_2 != 0x1e)) && (param_2 != 0x21)) {
    if (param_2 != 0x29) {
      return 0;
    }
    FUN_18001b6d0(param_1 + 0x42a0);
  }
  lVar2 = *(longlong *)(param_1 + 0x3340);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005fd20(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_18005fd40((longlong)piVar1,0x10);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 0x10;
      puVar4[2] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x23U & 0xfffffffffffffff8);
      *(int *)(puVar4 + 3) = param_2;
      *puVar5 = 0;
      *puVar4 = FUN_18001cb0c;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_18005fe70(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return 1;
      }
      goto LAB_18001caf5;
    }
    FUN_18005fe70(piVar1);
    Sleep(100);
    FUN_18005fd20(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  *(int *)(plVar3 + 1) = param_2;
  FUN_18001cb0c(plVar3);
LAB_18001caf5:
  FUN_18005fe70(piVar1);
  return 1;
}

