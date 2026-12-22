/*
 * FUN_18001e148 at 18001e148
 * undefined __cdecl FUN_18001e148(longlong param_1, undefined4 param_2, longlong param_3, longlong param_4, longlong param_5)
 * Address ranges: 18001e148-18001e2df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e148(longlong param_1,undefined4 param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong extraout_x15;
  longlong extraout_x15_00;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 auStack_140 [30];
  
  FUN_18001b8c8(param_1 + 0x3668);
  *(undefined4 *)(param_1 + 0x4714) = param_2;
  uVar4 = FUN_18001dba8(param_1 + 0x42a0,param_3,auStack_140);
  FUN_18001dba8(param_1 + extraout_x15,param_4,
                (undefined8 *)((longlong)auStack_140 + (ulonglong)uVar4 * 4));
  FUN_18001dba8(param_1 + extraout_x15_00,param_5,
                (undefined8 *)((longlong)auStack_140 + (ulonglong)(uVar4 << 1) * 4));
  lVar9 = *(longlong *)(param_1 + 0x3340);
  puVar3 = (uint *)(lVar9 + 0x12c0);
  FUN_180036460(puVar3);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    uVar1 = uVar4 * 0xc + 7;
    uVar2 = (uVar1 & 0xfffffff8) + 0x18;
    puVar5 = (undefined8 *)FUN_180036320((longlong)puVar3,uVar2);
    if (puVar5 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar9 + 0x1300));
      puVar5[1] = (ulonglong)uVar2;
      puVar5[3] = param_1;
      *(uint *)(puVar5 + 4) = uVar4;
      *(undefined4 *)((longlong)puVar5 + 0x24) = param_2;
      puVar8 = (undefined8 *)((longlong)puVar5 + 0x2fU & 0xfffffffffffffff8);
      puVar5[2] = puVar8;
      thunk_FUN_180001130(puVar8,auStack_140,(ulonglong)(uVar4 * 0xc));
      uVar7 = (ulonglong)uVar1 & 0xfffffff8;
      *(undefined8 *)(uVar7 + (longlong)puVar8) = 0;
      *puVar5 = FUN_18001e2e0;
      *(ulonglong *)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) =
           uVar7 + (longlong)puVar8;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        *puVar3 = 0;
        SetEvent(*(HANDLE *)(lVar9 + 0x1380));
        return;
      }
      goto LAB_18001e2c0;
    }
    *puVar3 = 0;
    Sleep(100);
    FUN_180036460(puVar3);
  }
  plVar6 = *(longlong **)(lVar9 + 0x14e0);
  *plVar6 = (longlong)auStack_140;
  plVar6[1] = param_1;
  *(uint *)(plVar6 + 2) = uVar4;
  *(undefined4 *)((longlong)plVar6 + 0x14) = param_2;
  FUN_18001e2e0(plVar6);
LAB_18001e2c0:
  *puVar3 = 0;
  return;
}

