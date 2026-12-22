/*
 * _grTexCombineFunction@8 at 180005700
 * undefined __cdecl _grTexCombineFunction@8(void)
 * Address ranges: 180005700-1800057bb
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
  
                    /* 0x5700  90  _grTexCombineFunction@8
                       0x5700  133  _guTexCombineFunction@8
                       0x5700  251  grTexCombineFunction
                       0x5700  294  guTexCombineFunction */
  lVar1 = FUN_1800171a8();
  switch(extraout_w1) {
  case 0:
    uVar2 = 0;
    goto LAB_18000579c;
  default:
    uVar2 = 1;
LAB_18000579c:
    iVar4 = 0;
LAB_1800057a0:
    uVar3 = 0;
    goto LAB_1800057a4;
  case 2:
    uVar2 = 3;
    goto LAB_180005740;
  case 3:
    uVar2 = 4;
    goto LAB_180005740;
  case 4:
    uVar2 = 3;
    uVar3 = 1;
    break;
  case 5:
    uVar2 = 6;
LAB_180005740:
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
    goto LAB_1800057a0;
  }
  iVar4 = 0;
LAB_1800057a4:
  FUN_180019110(lVar1,extraout_w11,uVar2,uVar3,uVar2,uVar3,iVar4,iVar4);
  return;
}

