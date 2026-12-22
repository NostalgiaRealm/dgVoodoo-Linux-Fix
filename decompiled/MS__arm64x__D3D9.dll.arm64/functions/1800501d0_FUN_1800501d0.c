/*
 * FUN_1800501d0 at 1800501d0
 * undefined FUN_1800501d0(void)
 * Address ranges: 1800501d0-18005030f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800501d0(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar8 = *(longlong *)(param_1 + 0xf6e0);
  puVar2 = (undefined4 *)(lVar8 + 0x12c0);
  FUN_1800fe1b0(puVar2);
  if (*(char *)(lVar8 + 0x1500) != '\0') {
    iVar3 = (param_3 - param_2) * 4;
    uVar1 = iVar3 + 7;
    uVar7 = (ulonglong)((uVar1 & 0xfffffff8) + 0x18);
    puVar5 = (undefined8 *)FUN_1800fe070(puVar2,uVar7);
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (puVar5 != (undefined8 *)0x0) {
      FUN_180001330(lVar8 + 0x1300);
      puVar5[1] = uVar7;
      puVar5[3] = param_1;
      *(int *)(puVar5 + 4) = param_2;
      *(int *)((longlong)puVar5 + 0x24) = param_3;
      uVar6 = (longlong)puVar5 + 0x2fU & 0xfffffffffffffff8;
      puVar5[2] = uVar6;
      thunk_FUN_1800013f0(uVar6,param_4,iVar3);
      uVar7 = (ulonglong)uVar1 & 0xfffffff8;
      *(undefined8 *)(uVar7 + uVar6) = 0;
      *puVar5 = FUN_180050310;
      *(ulonglong *)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x14fc) * 0x28 + 0x1390) = uVar7 + uVar6;
      pcVar4 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar8 + 0x1501) != '\0') {
        *puVar2 = 0;
        (*pcVar4)(*(undefined8 *)(lVar8 + 0x1380));
        return;
      }
      goto LAB_1800502f0;
    }
    *puVar2 = 0;
    (*pcVar4)(100);
    FUN_1800fe1b0(puVar2);
  }
  puVar5 = *(undefined8 **)(lVar8 + 0x14e0);
  *puVar5 = param_4;
  puVar5[1] = param_1;
  *(int *)(puVar5 + 2) = param_2;
  *(int *)((longlong)puVar5 + 0x14) = param_3;
  FUN_180050310();
LAB_1800502f0:
  *puVar2 = 0;
  return;
}

