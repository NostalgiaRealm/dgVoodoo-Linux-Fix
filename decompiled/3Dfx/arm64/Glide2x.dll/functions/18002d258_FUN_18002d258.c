/*
 * FUN_18002d258 at 18002d258
 * undefined __cdecl FUN_18002d258(longlong param_1)
 * Address ranges: 18002d258-18002d37b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d258(longlong param_1)

{
  BOOL BVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  DWORD local_40 [4];
  
  FUN_180028590(param_1 + 0x34e8);
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  FUN_180042aa0((uint *)(lVar5 + 0x12c0));
  if (*(char *)(lVar5 + 0x1500) == '\0') {
LAB_18002d324:
    plVar3 = *(longlong **)(lVar5 + 0x14e0);
    *plVar3 = param_1;
    FUN_18002d248(plVar3);
  }
  else {
    puVar2 = (undefined8 *)FUN_180042970(lVar5 + 0x12c0,8);
    if (puVar2 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar5 + 0x12c0) = 0;
      Sleep(100);
      FUN_180042aa0((uint *)(lVar5 + 0x12c0));
      goto LAB_18002d324;
    }
    FUN_1800609c0((uint *)(lVar5 + 0x1300));
    puVar2[1] = 8;
    puVar2[2] = param_1;
    puVar4 = (undefined8 *)((longlong)puVar2 + 0x1fU & 0xfffffffffffffff8);
    *puVar4 = 0;
    *puVar2 = FUN_18002d248;
    *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
    if (*(char *)(lVar5 + 0x1501) != '\0') {
      *(undefined4 *)(lVar5 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar5 + 0x1380));
      goto LAB_18002d334;
    }
  }
  *(undefined4 *)(lVar5 + 0x12c0) = 0;
LAB_18002d334:
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  local_40[0] = 0;
  BVar1 = GetHandleInformation(*(HANDLE *)(lVar5 + 0x1378),local_40);
  if (BVar1 == 0) {
    *(undefined8 *)(lVar5 + 0x1378) = 0;
    *(undefined4 *)(lVar5 + 0x1300) = 0;
  }
  FUN_180043250(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

