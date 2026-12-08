/*
 * _grTexCombineFunction@8 at 180004f38
 * undefined __cdecl _grTexCombineFunction@8(void)
 * Address ranges: 180004f38-180004ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexCombineFunction_8(void)

{
  longlong lVar1;
  undefined4 extraout_w1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int extraout_w11;
  
                    /* 0x4f38  86  _grTexCombineFunction@8
                       0x4f38  129  _guTexCombineFunction@8
                       0x4f38  243  grTexCombineFunction
                       0x4f38  286  guTexCombineFunction */
  lVar1 = FUN_180016928();
  switch(extraout_w1) {
  case 0:
    uVar2 = 0;
    goto LAB_180004fd4;
  default:
    uVar2 = 1;
LAB_180004fd4:
    iVar4 = 0;
LAB_180004fd8:
    uVar3 = 0;
    goto LAB_180004fdc;
  case 2:
    uVar2 = 3;
    goto LAB_180004f78;
  case 3:
    uVar2 = 4;
    goto LAB_180004f78;
  case 4:
    uVar2 = 3;
    uVar3 = 1;
    break;
  case 5:
    uVar2 = 6;
LAB_180004f78:
    uVar3 = 8;
    break;
  case 6:
    uVar2 = 7;
    uVar3 = 0xc;
    break;
  case 7:
    uVar2 = 7;
    uVar3 = 4;
    break;
  case 8:
    uVar2 = 7;
    uVar3 = 0xd;
    break;
  case 9:
    uVar2 = 7;
    uVar3 = 5;
    break;
  case 10:
    uVar2 = 0;
    iVar4 = 1;
    goto LAB_180004fd8;
  }
  iVar4 = 0;
LAB_180004fdc:
  FUN_180018938(lVar1,extraout_w11,uVar2,uVar3,uVar2,uVar3,iVar4,iVar4);
  return;
}

