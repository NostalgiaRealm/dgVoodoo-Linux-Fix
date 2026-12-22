/*
 * FUN_180146ff4 at 180146ff4
 * undefined FUN_180146ff4(void)
 * Address ranges: 180146ff4-1801470ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180146ff4(code *param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  uint unaff_w19;
  undefined8 *unaff_x20;
  longlong lVar4;
  
  param_2 = param_2 & 0xffffffff;
  do {
    lVar4 = param_2 * 0x30;
    lVar3 = unaff_x20[0xb];
    if (*(longlong *)(lVar4 + lVar3 + 0x20) != 0) {
      do {
        (*param_1)();
        uVar2 = (*extraout_x11)();
        if (*(ulonglong *)(lVar4 + lVar3 + 0x28) <= uVar2) break;
        DataMemoryBarrier(2,2);
        Yield();
        lVar3 = unaff_x20[0xb];
      } while (*(longlong *)(lVar4 + 0x20 + lVar3) != 0);
    }
    (*param_1)(0x18021e000);
    (*extraout_x11_00)();
    uVar1 = (int)param_2 + 1;
    param_2 = (ulonglong)uVar1;
    if (*(uint *)(unaff_x20 + 0xc) <= uVar1) {
      *unaff_x20 = &PTR_FUN_1802327f0;
      unaff_x20[8] = &PTR_D3DPERF_GetStatus_native_180232758;
      FUN_18021c0c0(unaff_x20[0xb]);
      unaff_x20[8] = &PTR_D3DPERF_GetStatus_native_180232758;
      *unaff_x20 = &PTR_FUN_180232788;
      if ((unaff_w19 & 1) != 0) {
        FUN_18021c0c0();
      }
      return;
    }
  } while( true );
}

