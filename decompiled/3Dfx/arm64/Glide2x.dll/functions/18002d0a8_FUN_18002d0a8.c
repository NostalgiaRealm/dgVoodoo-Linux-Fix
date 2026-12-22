/*
 * FUN_18002d0a8 at 18002d0a8
 * undefined1 __cdecl FUN_18002d0a8(longlong param_1)
 * Address ranges: 18002d0a8-18002d1ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18002d0a8(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 local_40 [16];
  
  local_40[0] = 0;
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar5 + 0x1500) == '\0') {
LAB_18002d174:
    plVar3 = *(longlong **)(lVar5 + 0x14e0);
    *plVar3 = param_1;
    plVar3[1] = (longlong)local_40;
    FUN_18002d1b0((longlong)plVar3);
  }
  else {
    puVar2 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x10);
    if (puVar2 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180040e20(puVar1);
      goto LAB_18002d174;
    }
    FUN_180060970((uint *)(lVar5 + 0x1300));
    puVar2[1] = 0x10;
    puVar2[2] = param_1;
    puVar2[3] = local_40;
    puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
    *puVar4 = 0;
    *puVar2 = FUN_18002d1b0;
    *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
    if (*(char *)(lVar5 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar5 + 0x1380));
      goto LAB_18002d188;
    }
  }
  *puVar1 = 0;
LAB_18002d188:
  FUN_1800415f0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return local_40[0];
}

