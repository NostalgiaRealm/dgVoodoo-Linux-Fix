/*
 * FUN_18003b410 at 18003b410
 * undefined FUN_18003b410(void)
 * Address ranges: 18003b410-18003b4a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003b410(uint param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *unaff_x19;
  ulonglong unaff_x20;
  longlong lVar3;
  
  do {
    lVar2 = unaff_x19[0xb];
    lVar3 = (ulonglong)param_1 * (param_2 & 0xffffffff);
    if (*(longlong *)(lVar3 + lVar2 + 0x20) != 0) {
      do {
        uVar1 = (**(code **)(**(longlong **)(lVar3 + lVar2 + 0x20) + 0x40))();
        if (*(ulonglong *)(lVar3 + lVar2 + 0x28) <= uVar1) break;
        DataMemoryBarrier(2,2);
        Yield();
        lVar2 = unaff_x19[0xb];
      } while (*(longlong *)(lVar3 + 0x20 + lVar2) != 0);
    }
    (**(code **)(**(longlong **)(lVar3 + unaff_x19[0xb] + 0x10) + 0x10))();
    param_1 = param_1 + 1;
    if (*(uint *)(unaff_x19 + 0xc) <= param_1) {
      *unaff_x19 = &PTR_FUN_180235620;
      unaff_x19[8] = &PTR_D3DPERF_GetStatus_180235630;
      thunk_FUN_1800ffb38(unaff_x19[0xb]);
      unaff_x19[8] = &PTR_D3DPERF_GetStatus_180235630;
      *unaff_x19 = &PTR_FUN_1802356f8;
      if ((unaff_x20 & 1) != 0) {
        FUN_1800ffb38();
      }
      return;
    }
  } while( true );
}

