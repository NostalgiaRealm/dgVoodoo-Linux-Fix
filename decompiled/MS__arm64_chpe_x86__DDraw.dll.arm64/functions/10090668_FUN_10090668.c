/*
 * FUN_10090668 at 10090668
 * undefined FUN_10090668(void)
 * Address ranges: 10090668-100907bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090668(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_e0 [4];
  ulonglong local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint local_3c;
  
  local_90 = 0;
  uStack_80 = 0x1032547698badcfe;
  local_88 = 0xefcdab8967452301;
  *(int *)(*param_1 + 0x18) = param_1[1] - *param_1;
  iVar2 = *param_1;
  iVar5 = param_1[1] - iVar2;
  uVar3 = iVar5 - 0x14;
  uVar1 = uVar3 & 0xffffffc0;
  uVar4 = iVar5 * 8 - 0xa0;
  local_e0[0] = uVar4;
  FUN_10099570(&local_90,iVar2 + 0x14,uVar1);
  uVar3 = uVar3 & 0x3f;
  iVar5 = (uVar1 | 0x14) + iVar2;
  if (uVar3 < 0x38) {
    FUN_10099570(&local_90,local_e0,4);
    if (uVar3 != 0) {
      FUN_10099570(&local_90,iVar5,uVar3);
    }
    FUN_1009f000((int)&uStack_78 + uVar3 + 4,&DAT_100cc2d0,0x3c - uVar3);
    local_3c = (uVar4 | 4) >> 2;
    uStack_c8 = uStack_70;
    local_d0 = uStack_78;
    uStack_b8 = uStack_60;
    uStack_c0 = uStack_68;
    lStack_98 = CONCAT44(local_3c,uStack_40);
    uStack_a8 = uStack_50;
    local_b0 = uStack_58;
    uStack_a0 = uStack_48;
  }
  else {
    FUN_10099570(&local_90,iVar5,uVar3);
    FUN_10099570(&local_90,&DAT_100cc2d0,0x40 - uVar3);
    uStack_c8 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_a0 = 0;
    local_d0 = (ulonglong)uVar4;
    lStack_98 = (ulonglong)((uVar4 | 4) >> 2) << 0x20;
  }
  FUN_10098ae0(&local_88,&local_d0);
  *(undefined8 *)(iVar2 + 0xc) = uStack_80;
  *(undefined8 *)(iVar2 + 4) = local_88;
  return;
}

