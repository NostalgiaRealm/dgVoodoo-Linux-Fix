/*
 * FUN_1800201d8 at 1800201d8
 * undefined __cdecl FUN_1800201d8(longlong param_1, int param_2, undefined4 param_3, int param_4)
 * Address ranges: 1800201d8-1800201e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800201d8(longlong param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong extraout_x13;
  longlong extraout_x13_00;
  longlong lVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar6 + 0x12c0));
  if (*(char *)(lVar6 + 0x1500) == '\0') {
LAB_1800202b0:
    plVar2 = *(longlong **)(lVar6 + 0x14e0);
    *plVar2 = param_1;
    *(int *)(plVar2 + 1) = param_2;
    *(undefined4 *)((longlong)plVar2 + 0xc) = param_3;
    *(int *)(plVar2 + 2) = param_4;
    FUN_180020360(plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_180038450(lVar6 + 0x12c0,0x18);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar6 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar6 + 0x12c0));
      goto LAB_1800202b0;
    }
    FUN_180064510((uint *)(lVar6 + 0x1300));
    puVar1[1] = 0x18;
    puVar1[2] = param_1;
    puVar4 = (undefined8 *)((longlong)puVar1 + 0x2bU & 0xfffffffffffffff8);
    *(int *)(puVar1 + 3) = param_2;
    *(undefined4 *)((longlong)puVar1 + 0x1c) = param_3;
    *(int *)(puVar1 + 4) = param_4;
    *puVar4 = 0;
    *puVar1 = FUN_180020360;
    *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar4;
    if (*(char *)(lVar6 + 0x1501) != '\0') {
      *(undefined4 *)(lVar6 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar6 + 0x1380));
      goto LAB_1800202c8;
    }
  }
  *(undefined4 *)(lVar6 + 0x12c0) = 0;
LAB_1800202c8:
  FUN_18000ba60(param_1 + 0x45c0,*(longlong *)(param_1 + 0x44c8) + 0x3270,(ulonglong)(uint)param_2,
                param_3,(uint)(param_4 != 0));
  if (param_4 != 0) {
    if (param_2 == 5) {
      FUN_18000ba60(param_1 + extraout_x13,*(longlong *)(param_1 + 0x44c8) + extraout_x12,3,0,0);
      uVar3 = 4;
      lVar6 = extraout_x12_00;
      lVar5 = extraout_x13_00;
    }
    else {
      if (1 < param_2 - 3U) {
        return;
      }
      uVar3 = 5;
      lVar6 = extraout_x12;
      lVar5 = extraout_x13;
    }
    FUN_18000ba60(param_1 + lVar5,*(longlong *)(param_1 + 0x44c8) + lVar6,uVar3,0,0);
  }
  return;
}

