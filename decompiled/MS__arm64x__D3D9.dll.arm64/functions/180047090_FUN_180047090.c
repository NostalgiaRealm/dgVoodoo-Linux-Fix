/*
 * FUN_180047090 at 180047090
 * undefined FUN_180047090(void)
 * Address ranges: 180047090-18004719b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047090(longlong param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = param_2[1];
  lVar7 = *param_2;
  lVar6 = param_2[2];
  lVar5 = *(longlong *)(param_1 + 0xf6e0);
  FUN_180101a50(lVar5 + 0x12c0);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180101920(lVar5 + 0x12c0,0x20);
    pcVar1 = __imp_KERNEL32_dll_Sleep;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800015a0(lVar5 + 0x1300);
      puVar2[1] = 0x20;
      puVar2[2] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x37U & 0xfffffffffffffff8);
      puVar2[4] = lVar8;
      puVar2[3] = lVar7;
      puVar2[5] = lVar6;
      *puVar4 = 0;
      *puVar2 = FUN_1800471a0;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      pcVar1 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *(undefined4 *)(lVar5 + 0x12c0) = 0;
        (*pcVar1)(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180047184;
    }
    *(undefined4 *)(lVar5 + 0x12c0) = 0;
    (*pcVar1)(100);
    FUN_180101a50(lVar5 + 0x12c0);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  plVar3[2] = lVar8;
  plVar3[1] = lVar7;
  plVar3[3] = lVar6;
  FUN_1800471a0();
LAB_180047184:
  *(undefined4 *)(lVar5 + 0x12c0) = 0;
  return;
}

