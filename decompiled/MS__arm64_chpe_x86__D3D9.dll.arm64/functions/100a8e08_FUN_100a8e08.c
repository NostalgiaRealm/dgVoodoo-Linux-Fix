/*
 * FUN_100a8e08 at 100a8e08
 * undefined FUN_100a8e08(void)
 * Address ranges: 100a8e08-100a9057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8e08(undefined8 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = 0;
  do {
    uVar2 = uVar6 | 0x410200;
    if (param_4 != -1) {
      uVar2 = uVar6 | param_4 << 0xe | 0x420300;
    }
    iVar7 = uVar6 * 4;
    uVar6 = uVar6 + 1;
    *(uint *)(param_2 + iVar7 + 0x1ac) = uVar2;
  } while (uVar6 < 0xf);
  piVar1 = (int *)(param_2 + 0x10);
  cVar3 = *(char *)(*piVar1 + 0x4aa0);
  if (cVar3 == '\x01') {
    uVar4 = FUN_10142218(param_2 + 0x18,4,1);
    *(undefined4 *)(param_2 + 0x1e8) = uVar4;
    *(undefined4 *)(param_2 + 0x1ec) = *(undefined4 *)(param_2 + 0x1bc);
    *(undefined4 *)(param_2 + 0x1f0) = *(undefined4 *)(param_2 + 0x1bc);
    *(undefined4 *)(param_2 + 500) = *(undefined4 *)(param_2 + 0x1b4);
    *(undefined4 *)(param_2 + 0x1f8) = *(undefined4 *)(param_2 + 0x1b8);
    uVar6 = 0;
    do {
      iVar7 = param_2 + uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar7 + 0x1fc) = *(undefined4 *)(iVar7 + 0x1c0);
    } while (uVar6 < 8);
  }
  else if (cVar3 == '\x02') {
    uVar5 = FUN_10142218(param_2 + 0x18,4,1);
    *(int *)(param_2 + 0x1e8) = (int)uVar5;
    if (*(char *)(*piVar1 + 0x444) < '\0') {
      uVar4 = FUN_1009f960(uVar5,param_2,param_3,2);
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x1b4);
    }
    *(undefined4 *)(param_2 + 500) = uVar4;
    if (*(char *)(*piVar1 + 0x445) < '\0') {
      uVar4 = FUN_1009f960(uVar4,param_2,param_3,3);
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x1b8);
    }
    *(undefined4 *)(param_2 + 0x1f8) = uVar4;
    if ((char)(*(byte *)(*piVar1 + 0x443) | *(byte *)(*piVar1 + 0x442)) < '\0') {
      uVar4 = FUN_1009f960(uVar4,param_2,param_3,4);
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x1bc);
    }
    *(undefined4 *)(param_2 + 0x1ec) = uVar4;
    *(undefined4 *)(param_2 + 0x1f0) = uVar4;
    uVar6 = 0;
    do {
      if (*(char *)(*piVar1 + uVar6 + 0x446) < '\0') {
        uVar4 = FUN_1009f960(uVar4,param_2,param_3,uVar6 + 5);
        iVar7 = uVar6 << 2;
      }
      else {
        iVar7 = uVar6 * 4;
        uVar4 = *(undefined4 *)(iVar7 + param_2 + 0x1c0);
      }
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar7 + param_2 + 0x1fc) = uVar4;
    } while (uVar6 < 8);
  }
  else if (cVar3 == '\x03') {
    FUN_1009fa18(param_1,param_2,param_3,param_4);
  }
  return;
}

