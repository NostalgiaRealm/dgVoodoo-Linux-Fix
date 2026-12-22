/*
 * FUN_18002d700 at 18002d700
 * undefined4 __cdecl FUN_18002d700(longlong param_1)
 * Address ranges: 18002d700-18002d80f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18002d700(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 local_40 [4];
  
  FUN_180028880(param_1 + 0x34e8);
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  local_40[0] = 0;
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar5 + 0x1500) == '\0') {
LAB_18002d7d8:
    plVar3 = *(longlong **)(lVar5 + 0x14e0);
    *plVar3 = param_1;
    plVar3[1] = (longlong)local_40;
    FUN_18002d810(plVar3);
  }
  else {
    puVar2 = (undefined8 *)FUN_180041560((longlong)puVar1,0x10);
    if (puVar2 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_1800416a0(puVar1);
      goto LAB_18002d7d8;
    }
    FUN_1800611f0((uint *)(lVar5 + 0x1300));
    puVar2[1] = 0x10;
    puVar2[2] = param_1;
    puVar2[3] = local_40;
    puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
    *puVar4 = 0;
    *puVar2 = FUN_18002d810;
    *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
    if (*(char *)(lVar5 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar5 + 0x1380));
      goto LAB_18002d7ec;
    }
  }
  *puVar1 = 0;
LAB_18002d7ec:
  FUN_180041e70(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return local_40[0];
}

