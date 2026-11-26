#pragma once

namespace FirstEngine::Graphics
{
	class Texture
	{
	public:
		// remove reference of texture in the gpu
		static void UnbindPS(uint32_t slot);

		Texture() = default;
		virtual ~Texture();

		// delete copy
		Texture(const Texture&) = delete;
		Texture& operator=(const Texture&) = delete;

		// allow move 
		Texture(Texture&& rhs) noexcept;
		Texture& operator=(Texture&& rhs) noexcept;

		virtual void Initialize(const std::filesystem::path& filename);
		virtual void Terminate();

		void BindVS(uint32_t slot) const;
		void BindPS(uint32_t slot) const;

		void* GetRawData() const;
	protected:
		ID3D11ShaderResourceView* mShaderResourceView = nullptr;

	};
}