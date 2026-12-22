/*
 * FUN_1002f298 at 1002f298
 * undefined FUN_1002f298(void)
 * Address ranges: 1002f298-1002f503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002f298(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_f0 [2];
  int local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined1 local_dc;
  ulonglong local_d8;
  undefined8 local_d0;
  uint local_c8;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined2 local_c2;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int aiStack_80 [16];
  
  local_d8 = 0x4e475349;
  local_d0 = 0x800000000;
  local_e0 = 0x210;
  local_dc = 1;
  local_e8 = FUN_1009ed10(0x210);
  local_e4 = local_e8;
  FUN_10090528(&local_e8,&local_d8,0x10);
  uVar10 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_f0[0] = param_1;
  do {
    uVar9 = 0xf;
    if (uVar10 == 0) {
      pcVar5 = s_SV_POSITION_100c1558;
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
      if (uVar10 == 1) {
        pcVar5 = s_TEXCOORD_100c1460;
        uVar9 = 3;
      }
      else {
        pcVar5 = (char *)0x0;
      }
    }
    uVar12 = 0;
    iVar6 = (int)local_c0;
    while ((iVar6 != 0 &&
           (iVar6 = FUN_1009f0d0(pcVar5,*(undefined4 *)((int)&local_c0 + uVar12 * 4)), iVar6 != 0)))
    {
      uVar12 = uVar12 + 1;
      iVar6 = *(int *)((int)&local_c0 + uVar12 * 4);
    }
    puVar2 = (undefined4 *)((int)&local_c0 + uVar12 * 4);
    local_d0 = CONCAT44(3,uVar8);
    pcVar3 = (char *)*puVar2;
    local_d8 = (ulonglong)uVar12;
    local_c2 = 0;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = pcVar5;
    }
    *puVar2 = pcVar3;
    local_c3 = *(undefined1 *)(uVar10 + param_2 + 0x73);
    local_c8 = uVar10;
    local_c4 = uVar9;
    FUN_10090528(&local_e8,&local_d8,0x18);
    uVar8 = local_f0[0];
    uVar10 = uVar10 + 1;
  } while (uVar10 < 2);
  iVar11 = 0;
  iVar6 = 0;
  iVar7 = (int)local_c0;
  while (iVar7 != 0) {
    uVar4 = *(undefined4 *)((int)&local_c0 + iVar6 * 4);
    iVar7 = FUN_1009f120(uVar4);
    FUN_10090528(&local_e8,uVar4,iVar7 + 1);
    piVar1 = aiStack_80 + iVar6;
    iVar6 = iVar6 + 1;
    *piVar1 = iVar11 + 0x38;
    iVar11 = iVar7 + iVar11 + 1;
    iVar7 = *(int *)((int)&local_c0 + iVar6 * 4);
  }
  local_f0[0] = 0xabababab;
  FUN_10090528(&local_e8,local_f0,-iVar11 & 3U);
  iVar7 = local_e8;
  *(uint *)(local_e8 + 4) = (-iVar11 & 3U | 0x38) + iVar11;
  *(undefined4 *)(local_e8 + 8) = 2;
  piVar1 = (int *)(local_e8 + 0x10);
  iVar6 = 2;
  do {
    iVar6 = iVar6 + -1;
    *piVar1 = aiStack_80[*piVar1];
    piVar1 = piVar1 + 6;
  } while (iVar6 != 0);
  FUN_10090528(uVar8,local_e8,local_e4 - local_e8);
  FUN_1009ed30(iVar7);
  return 1;
}

