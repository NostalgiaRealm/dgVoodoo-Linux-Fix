/*
 * FUN_140001b10 at 140001b10
 * undefined8 * __fastcall FUN_140001b10(longlong param_1, undefined8 * param_2, uint param_3)
 * Address ranges: 140001b10-140001bf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140001b10(longlong param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  switch(param_3) {
  case 0xffffffed:
    *(undefined4 *)param_2 = 0xfffffffe;
    goto LAB_140001b79;
  case 0xffffffee:
    *(undefined4 *)param_2 = 0xffffffff;
    goto LAB_140001b79;
  case 0xffffffef:
    uVar2 = 0xfffffff8;
    break;
  case 0xfffffff0:
    *(undefined4 *)param_2 = 0xfffffff9;
    *(undefined4 *)((longlong)param_2 + 4) = 4;
    return param_2;
  case 0xfffffff1:
    *(undefined4 *)param_2 = 0xfffffff9;
    *(undefined4 *)((longlong)param_2 + 4) = 3;
    return param_2;
  case 0xfffffff2:
    *(undefined4 *)param_2 = 0xfffffff9;
LAB_140001b79:
    *(undefined4 *)((longlong)param_2 + 4) = 2;
    return param_2;
  case 0xfffffff3:
    uVar2 = 0xfffffffa;
    break;
  case 0xfffffff4:
    uVar2 = 0xfffffffb;
    break;
  case 0xfffffff5:
    uVar2 = 0xfffffffc;
    break;
  case 0xfffffff6:
    uVar2 = 0xfffffffd;
    break;
  case 0xfffffff7:
    uVar2 = 0xfffffffe;
    break;
  case 0xfffffff8:
    uVar2 = 0xffffffff;
    break;
  default:
    if (param_3 == 0xffffffff) {
      return param_2;
    }
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar3 = (ulonglong)param_3;
    *(undefined4 *)param_2 = *(undefined4 *)(lVar1 + uVar3 * 0x14);
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(lVar1 + 4 + uVar3 * 0x14);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(lVar1 + 0x10 + uVar3 * 0x14);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar1 + 8 + uVar3 * 0x14);
    *(undefined4 *)((longlong)param_2 + 0xc) = *(undefined4 *)(lVar1 + 0xc + uVar3 * 0x14);
    return param_2;
  }
  *(undefined4 *)param_2 = uVar2;
  *(undefined4 *)((longlong)param_2 + 4) = uVar2;
  return param_2;
}

