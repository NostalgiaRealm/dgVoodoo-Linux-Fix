/*
 * FUN_1800e8008 at 1800e8008
 * char __fastcall FUN_1800e8008(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 1800e8008-1800e8086
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800e8008(longlong param_1,longlong param_2,uint param_3)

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
      cVar2 = FUN_1800e7f80(param_1,plVar3,'\x01');
      uVar6 = (ulonglong)(uVar5 + 1);
    }
  }
  else {
    lVar4 = param_2 + 8;
    local_res18[0] = param_3;
    plVar3 = (longlong *)FUN_1800e9160(lVar4,local_res18);
    if (plVar3 != (longlong *)0x0) {
      cVar2 = FUN_1800e7f80(lVar4,plVar3,'\x01');
    }
  }
  return cVar2;
}

