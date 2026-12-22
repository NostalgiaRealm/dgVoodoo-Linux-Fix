/*
 * FUN_1800aa9b0 at 1800aa9b0
 * LPRECT __fastcall FUN_1800aa9b0(longlong param_1, LPRECT param_2, undefined4 param_3)
 * Address ranges: 1800aa9b0-1800aaac2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPRECT FUN_1800aa9b0(longlong param_1,LPRECT param_2,undefined4 param_3)

{
  LONG LVar1;
  LONG LVar2;
  int iVar3;
  BOOL BVar4;
  undefined8 uVar5;
  longlong *local_res8 [4];
  tagMONITORINFO local_108 [5];
  HMONITOR local_40;
  
  SetRectEmpty(param_2);
  local_res8[0] = (longlong *)0x0;
  param_2[1].left = 1;
  param_2[1].top = 1;
  iVar3 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x70) + 0x38))
                    ((longlong *)**(undefined8 **)(param_1 + 0x70),param_3,local_res8);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*local_res8[0] + 0x38))();
    if (-1 < iVar3) {
      FUN_1800fa68c((undefined1 *)&local_108[0].rcMonitor,0,100);
      local_108[0].cbSize = 0x68;
      BVar4 = GetMonitorInfoW(local_40,local_108);
      LVar2 = local_108[0].rcMonitor.right;
      LVar1 = local_108[0].rcMonitor.left;
      if (BVar4 != 0) {
        param_2->top = local_108[0].rcMonitor.top;
        param_2->bottom = local_108[0].rcMonitor.bottom;
        param_2->left = local_108[0].rcMonitor.left;
        param_2->right = local_108[0].rcMonitor.right;
        if (*(code **)(param_1 + 0xd0) != (code *)0x0) {
          uVar5 = (**(code **)(param_1 + 0xd0))(0xfffffffffffffffd);
          BVar4 = GetMonitorInfoW(local_40,local_108);
          if (BVar4 != 0) {
            param_2[1].left = local_108[0].rcMonitor.right - local_108[0].rcMonitor.left;
            param_2[1].top = LVar2 - LVar1;
          }
          (**(code **)(param_1 + 0xd0))(uVar5);
        }
      }
    }
    (**(code **)(*local_res8[0] + 0x10))();
  }
  return param_2;
}

