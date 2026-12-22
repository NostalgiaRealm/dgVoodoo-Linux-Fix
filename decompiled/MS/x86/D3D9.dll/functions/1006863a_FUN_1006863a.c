/*
 * FUN_1006863a at 1006863a
 * undefined __thiscall FUN_1006863a(void * this, int * param_1, int * param_2, int param_3, int param_4)
 * Address ranges: 1006863a-1006890b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006863a(void *this,int *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint uVar4;
  uint local_14;
  int local_c;
  
  FUN_10070c23(param_3);
  iVar2 = *(int *)(param_3 + 0x10);
  local_c = -1;
  if (*(char *)(iVar2 + 0x48b8) != '\0') {
    local_c = *(int *)(param_3 + 0x60);
    *(int *)(param_3 + 0x60) = local_c + 1;
    *(undefined4 *)(param_3 + 0x50 + local_c * 4) = 0x10;
    iVar2 = *(int *)(param_3 + 0x10);
  }
  uVar3 = CONCAT31((int3)((uint)extraout_EDX >> 8),0x30);
  if (*(char *)(param_3 + 0x52e) != '\0') {
    uVar4 = 0;
    do {
      if ((*(char *)(iVar2 + 0x10 + uVar4) != '\0') && (*(char *)(iVar2 + uVar4) == '\0')) {
        uVar3 = FUN_10066b5e(param_1,param_3,0);
        if ((*(byte *)(*(int *)(param_3 + 0x10) + 0x10 + uVar4) & 3) != 0) {
          FUN_100c47f1((int *)(param_3 + 0x18),param_1,0x36);
        }
        *(uint *)(param_3 + 0xec + uVar4 * 4) = uVar3;
        if (local_c != -1) {
          *(uint *)(param_3 + 0x228 + uVar4 * 4) = local_c << 0xe | uVar4 | 0x420300;
          FUN_100c47f1((int *)(param_3 + 0x18),param_1,0x36);
          uVar3 = extraout_EDX_00;
        }
        uVar3 = CONCAT31((int3)(uVar3 >> 8),0x30);
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
  }
  if (*(char *)(param_3 + 0x52f) != '\0') {
    uVar4 = 0;
    do {
      if ((*(char *)(*(int *)(param_3 + 0x10) + 0x10 + uVar4) != '\0') &&
         (*(char *)(*(int *)(param_3 + 0x10) + uVar4) == (char)uVar3)) {
        uVar3 = FUN_10066e8d(param_1,param_3,0);
        if ((*(byte *)(*(int *)(param_3 + 0x10) + 0x10 + uVar4) & 3) != 0) {
          FUN_100c47f1((int *)(param_3 + 0x18),param_1,0x36);
        }
        *(uint *)(param_3 + 0xec + uVar4 * 4) = uVar3;
        if (local_c != -1) {
          *(uint *)(param_3 + 0x228 + uVar4 * 4) = local_c << 0xe | uVar4 | 0x420300;
          FUN_100c47f1((int *)(param_3 + 0x18),param_1,0x36);
          uVar3 = extraout_EDX_01;
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
  }
  local_14 = 0;
  do {
    iVar2 = *(int *)(param_3 + 0x10);
    cVar1 = *(char *)(iVar2 + 0x10 + local_14);
    uVar3 = CONCAT31((int3)(uVar3 >> 8),cVar1);
    if (cVar1 != '\0') {
      cVar1 = *(char *)(iVar2 + local_14);
      if (cVar1 != -1) {
        if (cVar1 == '\0') {
          cVar1 = *(char *)(param_3 + 0x52e);
LAB_1006881b:
          if (cVar1 != '\0') goto LAB_1006887c;
        }
        else if (cVar1 == '0') {
          cVar1 = *(char *)(param_3 + 0x52f);
          goto LAB_1006881b;
        }
        FUN_100c4cf6(CONCAT31((int3)((uint)iVar2 >> 8),0xe4),uVar3);
        uVar3 = FUN_10066ff6(param_1,param_3,0);
        *(uint *)(param_3 + 0xec + local_14 * 4) = uVar3;
        if (local_c != -1) {
          *(uint *)(param_3 + 0x228 + local_14 * 4) = local_c << 0xe | local_14 | 0x420300;
          FUN_100c47f1((int *)(param_3 + 0x18),param_1,0x36);
          uVar3 = extraout_EDX_02;
        }
      }
    }
LAB_1006887c:
    local_14 = local_14 + 1;
    if (0xf < local_14) {
      uVar3 = 0;
      do {
        if (*(char *)(uVar3 + 0x20 + *(int *)(param_3 + 0x10)) != '\0') {
          uVar4 = FUN_100c3a43(param_3 + 0x18,4,'\x01');
          *(uint *)(param_3 + 300 + uVar3 * 4) = uVar4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x20);
      FUN_10070b3d(param_3,param_1,param_4);
      cVar1 = *(char *)(*(int *)(param_3 + 0x10) + 0x4aa0);
      if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
        FUN_10069e04(param_3);
      }
      FUN_10070a9f(param_3);
      FUN_10071511(this,*(uint **)(param_3 + 0xc0),param_3,param_1);
      FUN_1006c2b1(this,*(int *)(param_3 + 0xc0),param_3,param_2);
      FUN_10072fe0(param_3,param_1);
      return;
    }
  } while( true );
}

