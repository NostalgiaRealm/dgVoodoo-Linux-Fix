/*
 * FUN_18008e6a8 at 18008e6a8
 * undefined FUN_18008e6a8(void)
 * Address ranges: 18008e6a8-18008e813
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008e6a8(longlong param_1,undefined4 param_2,undefined4 param_3,longlong param_4,
             longlong param_5,longlong *param_6,undefined4 param_7,undefined4 param_8,
             undefined4 param_9)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = param_6[1];
  lVar8 = *param_6;
  lVar7 = param_6[2];
  lVar6 = *(longlong *)(param_1 + 0x1cf68);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x48);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x48;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar3[4] = param_4;
      puVar3[5] = param_5;
      puVar3[7] = lVar9;
      puVar3[6] = lVar8;
      puVar3[8] = lVar7;
      *(undefined4 *)(puVar3 + 9) = param_7;
      *(undefined4 *)((longlong)puVar3 + 0x4c) = param_8;
      *(undefined4 *)(puVar3 + 10) = param_9;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x5bU & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar3 = FUN_18008e818;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return 1;
      }
      goto LAB_18008e7f0;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  plVar4[2] = param_4;
  plVar4[3] = param_5;
  plVar4[5] = lVar9;
  plVar4[4] = lVar8;
  plVar4[6] = lVar7;
  *(undefined4 *)(plVar4 + 7) = param_7;
  *(undefined4 *)((longlong)plVar4 + 0x3c) = param_8;
  *(undefined4 *)(plVar4 + 8) = param_9;
  FUN_18008e818();
LAB_18008e7f0:
  *puVar1 = 0;
  return 1;
}

