/*
 * FUN_18002a970 at 18002a970
 * undefined __fastcall FUN_18002a970(longlong param_1, int param_2)
 * Address ranges: 18002a970-18002aa78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a970(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_180025c48(param_1 + 0x34e8);
  lVar2 = *(longlong *)(param_1 + 0x31c0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_18005cd30(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18002aa3f:
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    *(int *)(plVar3 + 1) = param_2;
    FUN_18002aa7c(plVar3);
  }
  else {
    puVar4 = (undefined8 *)FUN_18005cd50((longlong)piVar1,0x10);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18005ce80(piVar1);
      Sleep(100);
      FUN_18005cd30(piVar1);
      goto LAB_18002aa3f;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar4[1] = 0x10;
    puVar4[2] = param_1;
    puVar5 = (undefined8 *)((longlong)puVar4 + 0x23U & 0xfffffffffffffff8);
    *(int *)(puVar4 + 3) = param_2;
    *puVar5 = 0;
    *puVar4 = FUN_18002aa7c;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_18005ce80(piVar1);
      SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      goto LAB_18002aa57;
    }
  }
  FUN_18005ce80(piVar1);
LAB_18002aa57:
  if (param_2 != 0) {
    FUN_18005d400(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  }
  return;
}

