/*
 * FUN_10055e4d at 10055e4d
 * undefined __thiscall FUN_10055e4d(void * this, int * param_1, undefined4 param_2, int param_3, int param_4)
 * Address ranges: 10055e4d-10055ffd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10055e4d(void *this,int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint uVar6;
  int local_c;
  
  FUN_1005b5f4(param_3);
  uVar3 = CONCAT31((int3)((uint)extraout_EDX >> 8),0x30);
  if (*(char *)(param_3 + 0x49e) != '\0') {
    uVar6 = 0;
    do {
      if ((*(char *)(*(int *)(param_3 + 0x10) + 0x10 + uVar6) != '\0') &&
         (*(char *)(*(int *)(param_3 + 0x10) + uVar6) == '\0')) {
        uVar2 = FUN_100543ca(param_1,param_3,0);
        uVar5 = extraout_EDX_00;
        if ((*(byte *)(*(int *)(param_3 + 0x10) + 0x10 + uVar6) & 3) != 0) {
          FUN_100a213e((int *)(param_3 + 0x18),param_1,0x36);
          uVar5 = extraout_EDX_01;
        }
        uVar3 = CONCAT31((int3)((uint)uVar5 >> 8),0x30);
        *(uint *)(param_3 + 0xec + uVar6 * 4) = uVar2;
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
  }
  if (*(char *)(param_3 + 0x49f) != '\0') {
    uVar6 = 0;
    do {
      if ((*(char *)(*(int *)(param_3 + 0x10) + 0x10 + uVar6) != '\0') &&
         (*(char *)(*(int *)(param_3 + 0x10) + uVar6) == (char)uVar3)) {
        uVar2 = FUN_100546f9(param_1,param_3,0);
        uVar3 = extraout_EDX_02;
        if ((*(byte *)(*(int *)(param_3 + 0x10) + 0x10 + uVar6) & 3) != 0) {
          FUN_100a213e((int *)(param_3 + 0x18),param_1,0x36);
          uVar3 = extraout_EDX_03;
        }
        *(uint *)(param_3 + 0xec + uVar6 * 4) = uVar2;
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
  }
  iVar4 = 0;
  uVar6 = 0;
  local_c = 0;
  do {
    cVar1 = *(char *)(*(int *)(param_3 + 0x10) + 0x10 + uVar6);
    uVar3 = CONCAT31((int3)(uVar3 >> 8),cVar1);
    if ((cVar1 != '\0') && (cVar1 = *(char *)(*(int *)(param_3 + 0x10) + uVar6), cVar1 != -1)) {
      if (cVar1 == '\0') {
        cVar1 = *(char *)(param_3 + 0x49e);
LAB_10055f7c:
        if (cVar1 == '\0') goto LAB_10055f7e;
      }
      else {
        if (cVar1 == '0') {
          cVar1 = *(char *)(param_3 + 0x49f);
          goto LAB_10055f7c;
        }
LAB_10055f7e:
        FUN_100a2643(CONCAT31((int3)((uint)iVar4 >> 8),0xe4),uVar3);
        uVar3 = FUN_10054862(param_1,param_3,0);
        *(uint *)(param_3 + 0xec + uVar6 * 4) = uVar3;
        iVar4 = local_c;
        uVar3 = extraout_EDX_04;
      }
      iVar4 = iVar4 + 1;
      local_c = iVar4;
    }
    uVar6 = uVar6 + 1;
    if (0xf < uVar6) {
      uVar3 = 0;
      do {
        if (*(char *)(uVar3 + 0x20 + *(int *)(param_3 + 0x10)) != '\0') {
          iVar4 = 1;
          uVar6 = FUN_100a1397(param_3 + 0x18,4,'\x01');
          *(uint *)(param_3 + 300 + uVar3 * 4) = uVar6;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x20);
      FUN_1005b58e(param_3,iVar4,param_4);
      FUN_1005b51f(param_3);
      FUN_1005bd7d(this,*(uint **)(param_3 + 0xc0),param_3,param_1);
      FUN_1005d7ec(param_3,param_1);
      return;
    }
  } while( true );
}

