/*
 * FUN_18002e768 at 18002e768
 * undefined1 __cdecl FUN_18002e768(longlong param_1)
 * Address ranges: 18002e768-18002e86b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18002e768(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 local_40 [16];
  
  local_40[0] = 0;
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  FUN_180043910((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_18002e834:
    plVar2 = *(longlong **)(lVar4 + 0x14e0);
    *plVar2 = param_1;
    plVar2[1] = (longlong)local_40;
    FUN_18002e870((longlong)plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_1800437e0(lVar4 + 0x12c0,0x10);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180043910((uint *)(lVar4 + 0x12c0));
      goto LAB_18002e834;
    }
    FUN_180061830((uint *)(lVar4 + 0x1300));
    puVar1[1] = 0x10;
    puVar1[2] = param_1;
    puVar1[3] = local_40;
    puVar3 = (undefined8 *)((longlong)puVar1 + 0x27U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar1 = FUN_18002e870;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_18002e848;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_18002e848:
  FUN_1800440c0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return local_40[0];
}

