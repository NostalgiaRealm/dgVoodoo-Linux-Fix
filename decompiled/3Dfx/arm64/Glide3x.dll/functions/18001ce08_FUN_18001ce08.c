/*
 * FUN_18001ce08 at 18001ce08
 * undefined __cdecl FUN_18001ce08(longlong * param_1)
 * Address ranges: 18001ce08-18001cefb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ce08(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar6 = *param_1;
  uVar1 = *(uint *)(param_1 + 7);
  iVar2 = *(int *)((longlong)param_1 + 0x3c);
  FUN_180024938(lVar6 + 0x42a0,0,0);
  uVar5 = *(ulonglong *)(lVar6 + 0x3380);
  uVar4 = *(ulonglong *)(*(longlong *)(lVar6 + 0x3340) + 0x1548);
  FUN_18005c0c0(*(longlong *)(lVar6 + 0x3340) + 0x1710,(int)param_1[5],param_1[3],param_1[4],
                *(longlong **)(*(longlong *)(uVar4 + 0xb10) + 0x18),*(ulonglong *)(uVar4 + 0xb78));
  FUN_18004d2f0(uVar4,uVar5,0,1,0x400);
  FUN_18004c9f8(uVar4);
  FUN_18004ca98(uVar4);
  (**(code **)(**(longlong **)(uVar4 + 0x688) + 0x78))
            (*(longlong **)(uVar4 + 0x688),uVar5,uVar1,param_1[2],param_1[3] - param_1[4],
             (int)param_1[5]);
  FUN_18004ca48(uVar4);
  uVar3 = 3;
  do {
    FUN_18002c4e0(lVar6,uVar3,uVar1,iVar2 + uVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

