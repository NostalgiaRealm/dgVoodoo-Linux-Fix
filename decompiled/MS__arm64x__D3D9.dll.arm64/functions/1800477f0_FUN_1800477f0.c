/*
 * FUN_1800477f0 at 1800477f0
 * undefined FUN_1800477f0(void)
 * Address ranges: 1800477f0-180047a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800477f0(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,longlong param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  
  if (param_3 != 0) {
    uVar10 = 0;
    if (param_3 == 0) {
      return;
    }
    uVar2 = 0x3f0;
    if (param_3 < 0x3f1) {
      uVar2 = param_3;
    }
    uVar3 = uVar2 * 0x10;
    do {
      lVar8 = *(longlong *)(param_2 + 0xf6e0);
      FUN_1800fe1b0(lVar8 + 0x12c0);
      if (*(char *)(lVar8 + 0x1500) == '\0') {
LAB_180047a24:
        plVar6 = *(longlong **)(lVar8 + 0x14e0);
        *plVar6 = param_4;
        plVar6[1] = param_2;
        *(uint *)(plVar6 + 2) = uVar2;
        *(undefined4 *)((longlong)plVar6 + 0x14) = param_5;
        *(undefined4 *)(plVar6 + 3) = param_6;
        *(undefined4 *)((longlong)plVar6 + 0x1c) = param_1;
        *(undefined4 *)(plVar6 + 4) = param_7;
        *(longlong *)((longlong)plVar6 + 0x24) = param_8;
        FUN_180047aa8();
LAB_180047a50:
        *(undefined4 *)(lVar8 + 0x12c0) = 0;
      }
      else {
        puVar5 = (undefined8 *)FUN_1800fe070(lVar8 + 0x12c0,(ulonglong)(uVar3 + 0x30));
        pcVar4 = __imp_KERNEL32_dll_Sleep;
        if (puVar5 == (undefined8 *)0x0) {
          *(undefined4 *)(lVar8 + 0x12c0) = 0;
          (*pcVar4)(100);
          FUN_1800fe1b0(lVar8 + 0x12c0);
          goto LAB_180047a24;
        }
        FUN_180001330(lVar8 + 0x1300);
        puVar5[1] = (ulonglong)(uVar3 + 0x30);
        puVar5[3] = param_2;
        *(uint *)(puVar5 + 4) = uVar2;
        *(undefined4 *)((longlong)puVar5 + 0x24) = param_5;
        *(undefined4 *)(puVar5 + 5) = param_6;
        *(undefined4 *)((longlong)puVar5 + 0x2c) = param_1;
        uVar9 = (longlong)puVar5 + 0x43U & 0xfffffffffffffff8;
        *(undefined4 *)(puVar5 + 6) = param_7;
        *(longlong *)((longlong)puVar5 + 0x34) = param_8;
        puVar5[2] = uVar9;
        thunk_FUN_1800013f0(uVar9,param_4,(ulonglong)uVar3);
        puVar7 = (undefined8 *)(uVar9 + uVar3);
        *puVar7 = 0;
        *puVar5 = FUN_180047aa8;
        *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x14fc) * 0x28 + 0x1390) = puVar7;
        pcVar4 = __imp_KERNEL32_dll_SetEvent;
        if (*(char *)(lVar8 + 0x1501) == '\0') goto LAB_180047a50;
        *(undefined4 *)(lVar8 + 0x12c0) = 0;
        (*pcVar4)(*(undefined8 *)(lVar8 + 0x1380));
      }
      uVar10 = uVar2 + uVar10;
      param_4 = param_4 + (ulonglong)uVar2 * 0x10;
      if (param_3 <= uVar10) {
        return;
      }
    } while( true );
  }
  lVar8 = *(longlong *)(param_2 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar8 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar8 + 0x1500) != '\0') {
    puVar5 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (puVar5 != (undefined8 *)0x0) {
      FUN_180001330(lVar8 + 0x1300);
      puVar5[1] = 0x20;
      puVar5[2] = param_2;
      *(undefined4 *)(puVar5 + 3) = param_5;
      *(undefined4 *)((longlong)puVar5 + 0x1c) = param_6;
      puVar7 = (undefined8 *)((longlong)puVar5 + 0x37U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar5 + 4) = param_1;
      *(undefined4 *)((longlong)puVar5 + 0x24) = param_7;
      puVar5[5] = param_8;
      *puVar7 = 0;
      *puVar5 = FUN_180047a88;
      *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x14fc) * 0x28 + 0x1390) = puVar7;
      pcVar4 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar8 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar4)(*(undefined8 *)(lVar8 + 0x1380));
        return;
      }
      goto LAB_180047908;
    }
    *puVar1 = 0;
    (*pcVar4)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar6 = *(longlong **)(lVar8 + 0x14e0);
  *plVar6 = param_2;
  *(undefined4 *)(plVar6 + 1) = param_5;
  *(undefined4 *)((longlong)plVar6 + 0xc) = param_6;
  *(undefined4 *)(plVar6 + 2) = param_1;
  *(undefined4 *)((longlong)plVar6 + 0x14) = param_7;
  plVar6[3] = param_8;
  FUN_180047a88();
LAB_180047908:
  *puVar1 = 0;
  return;
}

