/*
 * FUN_180078cac at 180078cac
 * undefined __fastcall FUN_180078cac(uint * param_1, longlong * param_2, longlong * param_3, longlong param_4, uint param_5)
 * Address ranges: 180078cac-1800790e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180078cac(uint *param_1,longlong *param_2,longlong *param_3,longlong param_4,uint param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  puVar5 = (uint *)(param_4 + 0x20);
  uVar8 = 0;
  *(undefined4 *)(param_4 + 0x2d8) = 0x110803;
  *(undefined4 *)(param_4 + 0x2d4) = 0x210803;
  *(undefined4 *)(param_4 + 0x2d0) = 0x310803;
  *(undefined4 *)(param_4 + 0x2cc) = 0x410803;
  *(undefined4 *)(param_4 + 0x2e8) = 0x110804;
  *(undefined4 *)(param_4 + 0x2e4) = 0x210804;
  *(undefined4 *)(param_4 + 0x2e0) = 0x310804;
  *(undefined4 *)(param_4 + 0x2dc) = 0x410804;
  *(undefined4 *)(param_4 + 0xb8) = 0x110400;
  *(undefined4 *)(param_4 + 0xbc) = 0x410400;
  *(undefined4 *)(param_4 + 0xc0) = 0x20000d00;
  if (*(char *)(*(longlong *)(param_4 + 0x10) + 0x48b8) == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(uint *)(param_4 + 0x70);
    *(uint *)(param_4 + 0x70) = uVar3 + 1;
    *(undefined4 *)(param_4 + 0x60 + (ulonglong)uVar3 * 4) = 0x10;
  }
  puVar6 = param_1;
  if (*(char *)(param_4 + 0x53e) != '\0') {
    uVar4 = uVar8;
    do {
      if ((*(char *)(*(longlong *)(param_4 + 0x10) + 0x10 + uVar4) != '\0') &&
         (*(char *)(*(longlong *)(param_4 + 0x10) + uVar4) == '\0')) {
        uVar7 = FUN_1800768dc(param_1,param_2,param_4,0);
        puVar6 = *(uint **)(param_4 + 0x10);
        if ((*(byte *)((longlong)puVar6 + uVar4 + 0x10) & 3) != 0) {
          puVar6 = puVar5;
          FUN_1800ebe00(puVar5,param_2,0x36,(ulonglong)uVar7);
        }
        *(uint *)(param_4 + 0x100 + uVar4 * 4) = uVar7;
        if (uVar3 != 0xffffffff) {
          uVar7 = uVar3 << 0xe | (uint)uVar4 | 0x420300;
          *(uint *)(param_4 + 0x23c + uVar4 * 4) = uVar7;
          puVar6 = puVar5;
          FUN_1800ebe00(puVar5,param_2,0x36,(ulonglong)uVar7);
        }
        break;
      }
      uVar7 = (uint)uVar4 + 1;
      uVar4 = (ulonglong)uVar7;
    } while (uVar7 < 0x10);
  }
  if (*(char *)(param_4 + 0x53f) != '\0') {
    uVar4 = uVar8;
    do {
      if ((*(char *)(*(longlong *)(param_4 + 0x10) + 0x10 + uVar4) != '\0') &&
         (*(char *)(*(longlong *)(param_4 + 0x10) + uVar4) == '0')) {
        uVar7 = FUN_180076e40(puVar6,param_2,param_4,0);
        puVar6 = *(uint **)(param_4 + 0x10);
        if ((*(byte *)((longlong)puVar6 + uVar4 + 0x10) & 3) != 0) {
          puVar6 = puVar5;
          FUN_1800ebe00(puVar5,param_2,0x36,(ulonglong)uVar7);
        }
        *(uint *)(param_4 + 0x100 + uVar4 * 4) = uVar7;
        if (uVar3 != 0xffffffff) {
          uVar7 = uVar3 << 0xe | (uint)uVar4 | 0x420300;
          *(uint *)(param_4 + 0x23c + uVar4 * 4) = uVar7;
          FUN_1800ebe00(puVar5,param_2,0x36,(ulonglong)uVar7);
          puVar6 = puVar5;
        }
        break;
      }
      uVar7 = (uint)uVar4 + 1;
      uVar4 = (ulonglong)uVar7;
    } while (uVar7 < 0x10);
  }
  do {
    bVar1 = *(byte *)(*(longlong *)(param_4 + 0x10) + 0x10 + uVar8);
    if ((bVar1 != 0) && (cVar2 = *(char *)(*(longlong *)(param_4 + 0x10) + uVar8), cVar2 != -1)) {
      if (cVar2 == '\0') {
        cVar2 = *(char *)(param_4 + 0x53e);
LAB_180078f6d:
        if (cVar2 != '\0') goto LAB_180078ff7;
      }
      else if (cVar2 == '0') {
        cVar2 = *(char *)(param_4 + 0x53f);
        goto LAB_180078f6d;
      }
      puVar6 = (uint *)CONCAT71((int7)((ulonglong)puVar6 >> 8),0xe4);
      FUN_1800ec424(0xe4,bVar1);
      uVar4 = FUN_1800770dc(puVar6,param_2,param_4,0);
      *(int *)(param_4 + 0x100 + uVar8 * 4) = (int)uVar4;
      if (uVar3 != 0xffffffff) {
        uVar7 = uVar3 << 0xe | (uint)uVar8 | 0x420300;
        puVar6 = (uint *)(param_4 + 0x20);
        *(uint *)(param_4 + 0x23c + uVar8 * 4) = uVar7;
        FUN_1800ebe00(puVar6,param_2,0x36,(ulonglong)uVar7);
      }
    }
LAB_180078ff7:
    uVar7 = (uint)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
    if (0xf < uVar7) {
      lVar9 = 0;
      do {
        if (*(char *)(lVar9 + 0x20 + *(longlong *)(param_4 + 0x10)) != '\0') {
          puVar6 = (uint *)(param_4 + 0x20);
          uVar3 = FUN_1800eaac0((longlong)puVar6,4,'\x01');
          *(uint *)(param_4 + 0x140 + lVar9 * 4) = uVar3;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x20);
      FUN_180084180(puVar6,param_4,param_2,param_5);
      cVar2 = *(char *)(*(longlong *)(param_4 + 0x10) + 0x4aa0);
      if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
        FUN_18007a79c(puVar6,param_4);
      }
      if (*(char *)(*(longlong *)(param_4 + 0x10) + 0x40) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_1800eaac0(param_4 + 0x20,4,'\x01');
      }
      *(uint *)(param_4 + 0x238) = uVar3;
      FUN_180084ea8(param_1,*(uint **)(param_4 + 0xd0),param_4,param_2);
      FUN_18007d56c(param_1,*(longlong *)(param_4 + 0xd0),param_4,param_3);
      FUN_180087234(param_1,param_4,param_2);
      return;
    }
  } while( true );
}

