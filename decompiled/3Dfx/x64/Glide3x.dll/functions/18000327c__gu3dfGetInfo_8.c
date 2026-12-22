/*
 * _gu3dfGetInfo@8 at 18000327c
 * bool __fastcall _gu3dfGetInfo@8(LPCSTR param_1, uint * param_2)
 * Address ranges: 18000327c-1800032ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _gu3dfGetInfo_8(LPCSTR param_1,uint *param_2)

{
  int iVar1;
  longlong local_28 [4];
  
                    /* 0x327c  94  _gu3dfGetInfo@8
                       0x327c  194  gu3dfGetInfo */
  FUN_18005f150(local_28,param_1,'\0');
  iVar1 = FUN_1800320f8(local_28,param_2);
  FUN_18005f250(local_28);
  return iVar1 != 0;
}

