/*
 * FUN_180021ec8 at 180021ec8
 * undefined4 __cdecl FUN_180021ec8(longlong param_1)
 * Address ranges: 180021ec8-180021fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180021ec8(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 local_40 [4];
  
  local_40[0] = 0;
  lVar4 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180021f94:
    plVar2 = *(longlong **)(lVar4 + 0x14e0);
    *plVar2 = param_1;
    plVar2[1] = (longlong)local_40;
    FUN_180021fd0(plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x10);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar4 + 0x12c0));
      goto LAB_180021f94;
    }
    FUN_180064510((uint *)(lVar4 + 0x1300));
    puVar1[1] = 0x10;
    puVar1[2] = param_1;
    puVar1[3] = local_40;
    puVar3 = (undefined8 *)((longlong)puVar1 + 0x27U & 0xfffffffffffffff8);
    *puVar3 = 0;
    *puVar1 = FUN_180021fd0;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180021fa8;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_180021fa8:
  FUN_180038d30(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return local_40[0];
}

