/*
 * FUN_18009abe8 at 18009abe8
 * undefined FUN_18009abe8(void)
 * Address ranges: 18009abe8-18009acf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009abe8(longlong param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (*(longlong *)(param_1 + -0xf0) == 0) {
    return;
  }
  lVar4 = *(longlong *)(param_1 + -0xa8);
  puVar1 = (undefined4 *)(lVar4 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x410);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar4 + 0x1300);
      puVar3[1] = 0x410;
      uVar5 = (longlong)puVar3 + 0x27U & 0xfffffffffffffff8;
      puVar3[2] = uVar5;
      puVar3[3] = param_1 + -0x100;
      thunk_FUN_1800013f0(uVar5,param_2,0x400);
      *(undefined8 *)(uVar5 + 0x400) = 0;
      *puVar3 = FUN_18009acf8;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) =
           (undefined8 *)(uVar5 + 0x400);
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18009acdc;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  puVar3 = *(undefined8 **)(lVar4 + 0x14e0);
  *puVar3 = param_2;
  puVar3[1] = param_1 + -0x100;
  FUN_18009acf8();
LAB_18009acdc:
  *puVar1 = 0;
  return;
}

