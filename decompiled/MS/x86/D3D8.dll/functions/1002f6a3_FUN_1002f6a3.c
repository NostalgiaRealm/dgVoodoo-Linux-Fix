/*
 * FUN_1002f6a3 at 1002f6a3
 * undefined4 __fastcall FUN_1002f6a3(int param_1)
 * Address ranges: 1002f6a3-1002f775
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1002f6a3(int param_1)

{
  bool bVar1;
  WNDPROC pWVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined3 extraout_var;
  
  pWVar2 = FUN_10094beb(DAT_100ba2dc,&PTR_s_DGD3D12ROOT_100b8fc8,0);
  *(WNDPROC *)(param_1 + 0xc4) = pWVar2;
  uVar3 = 0;
  if (pWVar2 != (WNDPROC)0x0) {
    *(WNDPROC *)(param_1 + 0xcc) = pWVar2 + *(int *)(param_1 + 200) * 0x1700 + 0x6c0;
    FUN_100ac9e0((int)(pWVar2 + *(int *)(param_1 + 200) * 0x1700 + 0x6c0 + 0x11c0));
    uVar3 = FUN_1002f045(param_1);
    if ((char)uVar3 != '\0') {
      uVar4 = FUN_1002f2a5(param_1);
      if ((char)uVar4 != '\0') {
        puVar5 = (undefined4 *)FUN_100ad7d5(8);
        *(undefined4 **)(param_1 + 0xac) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = &PTR_s_POSITION_100b9f48;
          *(undefined4 *)(*(int *)(param_1 + 0xac) + 4) = 2;
          bVar1 = FUN_1002f3b5(param_1);
          if (bVar1) {
            return CONCAT31(extraout_var,1);
          }
          FUN_1002f35c(param_1);
        }
        FUN_1002f325(param_1);
      }
      FUN_1002f252(param_1);
    }
    uVar3 = FUN_10092279(*(int **)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  return uVar3 & 0xffffff00;
}

