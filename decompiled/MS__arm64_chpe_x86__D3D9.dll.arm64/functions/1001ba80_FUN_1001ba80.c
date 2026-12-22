/*
 * FUN_1001ba80 at 1001ba80
 * undefined FUN_1001ba80(void)
 * Address ranges: 1001ba80-1001bec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ba80(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_30 [4];
  
  bVar1 = *param_3 & 0x7f;
  if (bVar1 == 0x19) {
    FUN_1001bee0(param_1,param_2,0);
    FUN_100024a0(param_2,0xe80100010000,0xffffffff,0xffffffff,0,0);
    iVar3 = FUN_1001a0e8(param_1,*(undefined2 *)(param_3 + 0x10));
    iVar3 = iVar3 + 4;
    local_30[0] = param_2[1] - *param_2 | (uint)(*(char *)(param_1 + 0x1ec) != '\0') << 0x1f;
LAB_1001beb0:
    FUN_10007a20(iVar3,local_30);
    return;
  }
  if (bVar1 == 0x1a) {
    if (param_3[3] != 0) {
      FUN_1001aea0();
      return;
    }
    FUN_1001ad60(param_1,param_2,param_3);
    return;
  }
  if (bVar1 == 0x1b) {
    uVar4 = 1;
LAB_1001bd5c:
    FUN_1001a440(param_1,param_2,param_3,uVar4);
  }
  else {
    if (bVar1 == 0x1c) {
      if (*(char *)(param_1 + 0x1ec) == '\0') {
        return;
      }
      FUN_1001bee0(param_1,param_2,0);
      FUN_100024a0(param_2,0xc30100000000,0xffffffff,0xffffffff,0,0);
      return;
    }
    if (bVar1 == 0x1d) {
      uVar4 = 1;
    }
    else {
      if (bVar1 == 0x1e) {
        *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | *(uint *)(param_1 + 0x98);
        *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | *(uint *)(param_1 + 0x9c);
        FUN_1001c008(param_1);
        piVar2 = (int *)FUN_1001a0e8(param_1,*(undefined2 *)(param_3 + 0x10));
        *piVar2 = param_2[1] - *param_2;
        return;
      }
      if (bVar1 == 0x26) {
        uVar4 = 0;
        goto LAB_1001bd5c;
      }
      if (bVar1 != 0x27) {
        if (bVar1 == 0x28) {
          if (param_3[3] == 0) {
            FUN_1001ac88(param_1,param_2,param_3);
            return;
          }
          FUN_1001ab48();
        }
        else {
          if (bVar1 != 0x29) {
            if (bVar1 == 0x2a) {
              FUN_1001bee0(param_1,param_2,0);
              FUN_100024a0(param_2,0xe90100012000,0xffffffff,0xffffffff,0,0x12345678);
              piVar2 = (int *)(param_1 + 0x1e8);
              *(int *)(param_1 + *piVar2 * 8 + 0x120) = param_2[1] - *param_2;
              iVar3 = *(int *)(param_1 + *piVar2 * 8 + 0x11c);
              if (iVar3 == 0) {
                return;
              }
              *(int *)(iVar3 + *param_2 + -4) = (param_2[1] - iVar3) - *param_2;
              *(undefined4 *)(param_1 + *piVar2 * 8 + 0x11c) = 0;
              return;
            }
            if (bVar1 == 0x2b) {
              FUN_1001bee0(param_1,param_2,0);
              piVar2 = (int *)(param_1 + 0x1e8);
              iVar3 = *piVar2;
              *piVar2 = iVar3 + -1;
              iVar3 = *(int *)(param_1 + (iVar3 + -1) * 8 + 0x124);
              if (iVar3 != 0) {
                *(int *)(iVar3 + *param_2 + -4) = (param_2[1] - iVar3) - *param_2;
              }
              iVar3 = *(int *)(param_1 + *piVar2 * 8 + 0x128);
              if (iVar3 == 0) {
                return;
              }
              *(int *)(iVar3 + *param_2 + -4) = (param_2[1] - iVar3) - *param_2;
              return;
            }
            if (bVar1 == 0x2c) {
              FUN_1001bee0(param_1,param_2,0);
              FUN_100024a0(param_2,0xe90100012000,0xffffffff,0xffffffff,0,0x12345678);
            }
            else if (bVar1 == 0x2d) {
              FUN_1001a998(param_1,param_2,param_3,0);
            }
            else {
              if (bVar1 != 0x60) {
                return;
              }
              FUN_1001ab48(param_1,param_2,param_3,0);
            }
            local_30[0] = param_2[1] - *param_2;
            iVar3 = param_1 + *(int *)(param_1 + 0x1e4) * 0x18 + 0xb8;
            goto LAB_1001beb0;
          }
          FUN_1001a998(param_1,param_2,param_3,1);
        }
        piVar2 = (int *)(param_1 + 0x1e8);
        *(int *)(param_1 + *piVar2 * 8 + 0x124) = param_2[1] - *param_2;
        *(undefined4 *)(param_1 + *piVar2 * 8 + 0x128) = 0;
        *piVar2 = *piVar2 + 1;
        return;
      }
      uVar4 = 0;
    }
    FUN_1001a690(param_1,param_2,param_3,uVar4);
  }
  return;
}

