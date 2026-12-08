/*
 * FUN_180020b98 at 180020b98
 * undefined __cdecl FUN_180020b98(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 180020b98-180020bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020b98(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  FUN_18001c098(param_1 + 0x3668);
  lVar4 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180020c88:
    plVar2 = *(longlong **)(lVar4 + 0x14e0);
    *plVar2 = param_1;
    *(undefined4 *)(plVar2 + 1) = param_2;
    *(undefined4 *)((longlong)plVar2 + 0xc) = param_3;
    *(undefined4 *)(plVar2 + 2) = param_4;
    *(undefined4 *)((longlong)plVar2 + 0x14) = param_5;
    FUN_180020cd0(plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x18);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar4 + 0x12c0));
      goto LAB_180020c88;
    }
    FUN_180064510((uint *)(lVar4 + 0x1300));
    puVar1[1] = 0x18;
    puVar1[2] = param_1;
    puVar3 = (undefined8 *)((longlong)puVar1 + 0x2fU & 0xfffffffffffffff8);
    *(undefined4 *)(puVar1 + 3) = param_2;
    *(undefined4 *)((longlong)puVar1 + 0x1c) = param_3;
    *(undefined4 *)(puVar1 + 4) = param_4;
    *(undefined4 *)((longlong)puVar1 + 0x24) = param_5;
    *puVar3 = 0;
    *puVar1 = FUN_180020cd0;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180020ca0;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_180020ca0:
  *(undefined4 *)(param_1 + 0xd848) = param_2;
  *(undefined4 *)(param_1 + 0xd84c) = param_3;
  *(undefined4 *)(param_1 + 0xd850) = param_4;
  *(undefined4 *)(param_1 + 0xd854) = param_5;
  return;
}

