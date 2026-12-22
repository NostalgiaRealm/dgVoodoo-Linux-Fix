/*
 * FUN_18003fad4 at 18003fad4
 * undefined8 __fastcall FUN_18003fad4(longlong param_1)
 * Address ranges: 18003fad4-18003fbc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18003fad4(longlong param_1)

{
  bool bVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined7 extraout_var;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar2 = FUN_1800dc868(DAT_1801101b0,&PTR_s_DGD3D12ROOT_18010e758,0);
  *(longlong *)(param_1 + 0x188) = lVar2;
  uVar5 = 0;
  if (lVar2 != 0) {
    lVar6 = (ulonglong)*(uint *)(param_1 + 400) * 0x1b00;
    *(longlong *)(param_1 + 0x198) = lVar6 + 0x900 + lVar2;
    FUN_1800f91e0(lVar6 + 0x1bc0 + lVar2);
    uVar3 = FUN_18003f3e8(param_1);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_18003f6dc(param_1);
      if ((char)uVar3 != '\0') {
        puVar4 = (undefined8 *)FUN_1800f9ccc(0x10);
        *(undefined8 **)(param_1 + 0x158) = puVar4;
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = &PTR_s_POSITION_18010fa20;
          *(undefined4 *)(*(longlong *)(param_1 + 0x158) + 8) = 2;
          bVar1 = FUN_18003f858(param_1);
          if (bVar1) {
            return CONCAT71(extraout_var,1);
          }
          FUN_18003f7f0(param_1);
        }
        FUN_18003f7a0(param_1);
      }
      FUN_18003f638(param_1);
    }
    uVar5 = FUN_1800dc8c0(*(longlong **)(param_1 + 0x188));
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  return uVar5 & 0xffffffffffffff00;
}

