/*
 * FUN_18007ad50 at 18007ad50
 * undefined __fastcall FUN_18007ad50(undefined8 param_1, longlong param_2, longlong * param_3)
 * Address ranges: 18007ad50-18007b0a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007ad50(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  FUN_180086eb4(param_1,param_2,param_3,*(uint *)(param_2 + 0x280));
  lVar1 = param_2 + 0x20;
  if ((*(uint *)(param_2 + 0x280) & 0x3f00) == 0) {
    FUN_1800eab60(lVar1,*(uint *)(param_2 + 0x280));
    *(undefined4 *)(param_2 + 0x280) = 0;
  }
  lVar3 = lVar1;
  uVar2 = FUN_1800eaac0(lVar1,4,'\x01');
  FUN_18007b0a8(lVar3,param_2,param_3,(ulonglong)uVar2,7,2,3,4,0);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x288),uVar2,0,2);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x28c),uVar2,0x55,3);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x290),uVar2,0xaa,4);
  uVar4 = 5;
  FUN_18007b0a8(lVar3,param_2,param_3,(ulonglong)uVar2,0xf,5,6,7,8);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x294),uVar2,0,5);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x298),uVar2,0x55,6);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x29c),uVar2,0xaa,7);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x2a0),uVar2,0xff,8);
  FUN_18007b0a8(lVar3,param_2,param_3,(ulonglong)uVar2,0xf,9,10,0xb,0xc);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x2a4),uVar2,0,9);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x2a8),uVar2,0x55,10);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x2ac),uVar2,0xaa,0xb);
  FUN_18007b198(lVar3,param_2,param_3,*(uint *)(param_2 + 0x2b0),uVar2,0xff,0xc);
  FUN_1800eab60(lVar1,uVar2);
  uVar6 = 0x3f00;
  if ((*(uint *)(param_2 + 0x290) & 0x3f00) == 0) {
    FUN_1800eab60(lVar1,*(uint *)(param_2 + 0x290));
    *(undefined4 *)(param_2 + 0x290) = 0;
  }
  if (((uint)uVar6 & *(uint *)(param_2 + 0x288)) == 0) {
    FUN_1800eab60(lVar1,*(uint *)(param_2 + 0x288));
    *(undefined4 *)(param_2 + 0x288) = 0;
  }
  if (((uint)uVar6 & *(uint *)(param_2 + 0x28c)) == 0) {
    FUN_1800eab60(lVar1,*(uint *)(param_2 + 0x28c));
    *(undefined4 *)(param_2 + 0x28c) = 0;
  }
  do {
    uVar5 = (ulonglong)uVar4;
    uVar2 = *(uint *)(param_2 + 0x280 + uVar5 * 4);
    if (((uint)uVar6 & uVar2) == 0) {
      FUN_1800eab60(lVar1,uVar2);
      *(undefined4 *)(param_2 + 0x280 + uVar5 * 4) = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0xd);
  return;
}

