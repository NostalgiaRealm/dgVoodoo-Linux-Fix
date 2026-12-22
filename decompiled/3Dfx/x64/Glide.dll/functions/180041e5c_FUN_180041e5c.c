/*
 * FUN_180041e5c at 180041e5c
 * char __fastcall FUN_180041e5c(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 180041e5c-180041eda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180041e5c(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint local_res18 [4];
  
  cVar2 = '\x01';
  if (param_3 == 0xffffffff) {
    uVar1 = *(uint *)(param_2 + 0x18);
    local_res18[0] = 0xffffffff;
    uVar6 = 0;
    while (uVar5 = (uint)uVar6, uVar5 < uVar1) {
      if (uVar5 < *(uint *)(param_2 + 0x18)) {
        param_1 = uVar6 * 0x30;
        plVar3 = (longlong *)(*(longlong *)(param_2 + 0x10) + 0x10 + param_1);
      }
      else {
        plVar3 = (longlong *)&DAT_00000008;
      }
      cVar2 = FUN_180041dd4(param_1,plVar3,'\x01');
      uVar6 = (ulonglong)(uVar5 + 1);
    }
  }
  else {
    lVar4 = param_2 + 8;
    local_res18[0] = param_3;
    plVar3 = (longlong *)FUN_180042a98(lVar4,local_res18);
    if (plVar3 != (longlong *)0x0) {
      cVar2 = FUN_180041dd4(lVar4,plVar3,'\x01');
    }
  }
  return cVar2;
}

