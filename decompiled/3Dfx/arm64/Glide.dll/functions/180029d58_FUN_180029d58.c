/*
 * FUN_180029d58 at 180029d58
 * undefined __cdecl FUN_180029d58(longlong * param_1)
 * Address ranges: 180029d58-180029e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029d58(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  lVar1 = param_1[7];
  FUN_180030f38(lVar2 + 0x3b60,0,0);
  uVar4 = *(ulonglong *)(lVar2 + 0x3200);
  uVar3 = *(ulonglong *)(*(longlong *)(lVar2 + 0x31c0) + 0x1548);
  FUN_180059628(*(longlong *)(lVar2 + 0x31c0) + 0x1710,(int)param_1[5],param_1[3],param_1[4],
                *(longlong **)(*(longlong *)(uVar3 + 0xb10) + 0x18),*(ulonglong *)(uVar3 + 0xb78));
  FUN_18004a540(uVar3,uVar4,0,1,0x400);
  FUN_180049c48(uVar3);
  FUN_180049ce8(uVar3);
  (**(code **)(**(longlong **)(uVar3 + 0x688) + 0x78))
            (*(longlong **)(uVar3 + 0x688),uVar4,(int)lVar1,param_1[2],param_1[3] - param_1[4],
             (int)param_1[5]);
  FUN_180049c98(uVar3);
  return;
}

