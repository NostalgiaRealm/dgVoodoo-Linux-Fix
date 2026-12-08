/*
 * FUN_10030f88 at 10030f88
 * undefined FUN_10030f88(void)
 * Address ranges: 10030f88-10031047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030f88(int param_1,int param_2,uint param_3)

{
  longlong *plVar1;
  int *piVar2;
  ulonglong uVar3;
  
  plVar1 = (longlong *)(param_2 + 0xb0);
  piVar2 = (int *)(param_1 + 0x138);
  if ((*plVar1 == 0) ||
     (uVar3 = FUN_1005fd60(*(int *)(*(int *)(*piVar2 + 0x3188) + 0x1344) + 4,0), (uVar3 & 1) == 0))
  {
    FUN_10059be8(*(undefined4 *)(*(int *)(*piVar2 + 0x3180) + 0x176c0),
                 *(undefined4 *)(param_2 + (param_3 & 0xff) * 0x20 + 0xe4));
  }
  else {
    FUN_100604b0(*(undefined4 *)(*(int *)(*piVar2 + 0x3188) + 0x1344),*plVar1);
    *plVar1 = 0;
  }
  return;
}

