/*
 * FUN_18004c418 at 18004c418
 * undefined FUN_18004c418(void)
 * Address ranges: 18004c418-18004c547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c418(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    uVar2 = (param_3 - param_2) * 0x10;
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,(ulonglong)(uVar2 + 0x18));
    pcVar3 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar4[1] = (ulonglong)(uVar2 + 0x18);
      puVar4[3] = param_1;
      *(int *)(puVar4 + 4) = param_2;
      *(int *)((longlong)puVar4 + 0x24) = param_3;
      uVar5 = (longlong)puVar4 + 0x2fU & 0xfffffffffffffff8;
      puVar4[2] = uVar5;
      thunk_FUN_1800013f0(uVar5,param_4,uVar2);
      *(undefined8 *)(uVar5 + uVar2) = 0;
      *puVar4 = FUN_18004c548;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) =
           (undefined8 *)(uVar5 + uVar2);
      pcVar3 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar3)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18004c528;
    }
    *puVar1 = 0;
    (*pcVar3)(100);
    FUN_1800fe1b0(puVar1);
  }
  puVar4 = *(undefined8 **)(lVar6 + 0x14e0);
  *puVar4 = param_4;
  puVar4[1] = param_1;
  *(int *)(puVar4 + 2) = param_2;
  *(int *)((longlong)puVar4 + 0x14) = param_3;
  FUN_18004c548();
LAB_18004c528:
  *puVar1 = 0;
  return;
}

