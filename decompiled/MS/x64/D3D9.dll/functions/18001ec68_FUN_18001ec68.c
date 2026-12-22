/*
 * FUN_18001ec68 at 18001ec68
 * undefined __fastcall FUN_18001ec68(undefined8 param_1, longlong param_2, longlong param_3, undefined1 * param_4)
 * Address ranges: 18001ec68-18001ed20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ec68(undefined8 param_1,longlong param_2,longlong param_3,undefined1 *param_4)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  FUN_1800fa68c(param_4,0,0x110);
  uVar6 = 0;
  do {
    if (*(uint *)(param_2 + 8) <= (uint)uVar6) {
      return;
    }
    bVar2 = *(byte *)(param_2 + 0x214 + uVar6);
    uVar5 = (ulonglong)bVar2;
    uVar4 = (uint)bVar2;
    if (bVar2 < 9) {
      if (((bVar2 == 8) || (bVar2 == 0)) || ((uVar4 == 1 || (uVar4 == 3)))) goto LAB_18001ecc4;
      iVar3 = uVar4 - 5;
LAB_18001ecb8:
      if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) goto LAB_18001ecc4;
    }
    else {
      if (((uVar4 != 9) && (uVar4 != 10)) && (uVar4 != 0xb)) {
        iVar3 = uVar4 - 0xc;
        goto LAB_18001ecb8;
      }
LAB_18001ecc4:
      lVar1 = param_2 + uVar5 * 8;
      *(ulonglong *)(param_4 + uVar5 * 0x10) = param_3 + (ulonglong)*(byte *)(lVar1 + 0x17) * 4;
      param_4[uVar5 * 0x10 + 0xc] = *(undefined1 *)(lVar1 + 0x18);
      *(undefined4 *)(param_4 + uVar5 * 0x10 + 8) = *(undefined4 *)(param_2 + 0xc);
      param_4[uVar5 * 0x10 + 0xd] = *(undefined1 *)(lVar1 + 0x15);
    }
    uVar6 = (ulonglong)((uint)uVar6 + 1);
  } while( true );
}

