/*
 * FUN_180021c90 at 180021c90
 * undefined1 __cdecl FUN_180021c90(longlong param_1)
 * Address ranges: 180021c90-180021d93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180021c90(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 local_40 [16];
  
  local_40[0] = 0;
  lVar4 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180021d5c:
    plVar2 = *(longlong **)(lVar4 + 0x14e0);
    *plVar2 = param_1;
    plVar2[1] = (longlong)local_40;
    FUN_180021d98((longlong)plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x10);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar4 + 0x12c0));
      goto LAB_180021d5c;
    }
    FUN_180064510((uint *)(lVar4 + 0x1300));
    puVar1[1] = 0x10;
    puVar1[2] = param_1;
    puVar1[3] = local_40;
    puVar3 = (undefined8 *)((longlong)puVar1 + 0x27U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar1 = FUN_180021d98;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180021d70;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_180021d70:
  FUN_180038d30(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return local_40[0];
}

