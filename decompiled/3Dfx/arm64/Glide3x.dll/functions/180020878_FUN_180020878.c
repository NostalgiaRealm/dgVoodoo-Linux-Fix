/*
 * FUN_180020878 at 180020878
 * undefined __cdecl FUN_180020878(longlong param_1)
 * Address ranges: 180020878-18002099b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020878(longlong param_1)

{
  uint *puVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  DWORD local_40 [4];
  
  FUN_18001b8c8(param_1 + 0x3668);
  lVar6 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar6 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar6 + 0x1500) == '\0') {
LAB_180020944:
    plVar4 = *(longlong **)(lVar6 + 0x14e0);
    *plVar4 = param_1;
    FUN_180020868(plVar4);
  }
  else {
    puVar3 = (undefined8 *)FUN_180036320((longlong)puVar1,8);
    if (puVar3 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180036460(puVar1);
      goto LAB_180020944;
    }
    FUN_180063ef0((uint *)(lVar6 + 0x1300));
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar5 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
    *puVar5 = 0;
    *puVar3 = FUN_180020868;
    *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
    if (*(char *)(lVar6 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar6 + 0x1380));
      goto LAB_180020954;
    }
  }
  *puVar1 = 0;
LAB_180020954:
  lVar6 = *(longlong *)(param_1 + 0x3340);
  local_40[0] = 0;
  BVar2 = GetHandleInformation(*(HANDLE *)(lVar6 + 0x1378),local_40);
  if (BVar2 == 0) {
    *(undefined8 *)(lVar6 + 0x1378) = 0;
    *(undefined4 *)(lVar6 + 0x1300) = 0;
  }
  FUN_180036c30(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  return;
}

